#include        <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <errno.h>
#include <sys/stat.h>
#include	"estruct.h"
#include        "globals.h"
#include	"efunc.h"

static FILE *ffp;
static int eofflag;

int file_line_len = 0;
static char *rdbuf = NULL;
static char *wrbuf = NULL;
#define IOBUF (1 << 18)

int file_open_read(char *fn)
{
	struct stat st;

	if ((ffp = fopen(fn, "r")) == NULL)
		return FIOFNF;
	if (fstat(fileno(ffp), &st) == 0 && S_ISDIR(st.st_mode)) {
		fclose(ffp);
		ffp = NULL;
		return FIOFNF;
	}
	if (rdbuf == NULL)
		rdbuf = malloc(IOBUF);
	if (rdbuf)
		setvbuf(ffp, rdbuf, _IOFBF, IOBUF);
	eofflag = FALSE;
	return FIOSUC;
}

/*
 * Create path and every directory above it that is missing, like mkdir -p.
 * Returns TRUE when the directory exists afterwards.
 */
int make_dir_path(const char *path)
{
	size_t len = strlen(path);
	char *buf;
	char *p;
	int ok = TRUE;

	if (len == 0)
		return TRUE;
	if ((buf = malloc(len + 1)) == NULL)
		return FALSE;
	memcpy(buf, path, len + 1);
	for (p = buf + 1; *p != 0 && ok; p++) {
		if (*p != '/')
			continue;
		*p = 0;
		if (mkdir(buf, 0777) != 0 && errno != EEXIST)
			ok = FALSE;
		*p = '/';
	}
	if (ok && buf[len - 1] != '/' && mkdir(buf, 0777) != 0 && errno != EEXIST)
		ok = FALSE;
	if (!ok)
		msg_printf("Cannot create directory %s", path);
	free(buf);
	return ok;
}

/* Create the directories a file name needs, so that saving to ./a/b/c.txt works. */
static int make_parent_dirs(const char *fn)
{
	const char *slash = strrchr(fn, '/');
	char *dir;
	int ok;

	if (slash == NULL)
		return TRUE;
	if ((dir = malloc((size_t)(slash - fn) + 1)) == NULL)
		return FALSE;
	memcpy(dir, fn, (size_t)(slash - fn));
	dir[slash - fn] = 0;
	ok = make_dir_path(dir);
	free(dir);
	return ok;
}

int file_open_write(char *fn)
{
	if ((ffp = fopen(fn, "w")) == NULL && errno == ENOENT) {
		if (!make_parent_dirs(fn))
			return FIOERR;
		ffp = fopen(fn, "w");
	}
	if (ffp == NULL) {
		msg_printf("Cannot open file for writing");
		return FIOERR;
	}
	if (wrbuf == NULL)
		wrbuf = malloc(IOBUF);
	if (wrbuf)
		setvbuf(ffp, wrbuf, _IOFBF, IOBUF);
	return FIOSUC;
}

int file_close(void)
{
	if (file_line) {
		free(file_line);
		file_line = NULL;
		file_line_size = 0;
	}
	eofflag = FALSE;
	if (ffp == NULL)
		return FIOSUC;
	if (fclose(ffp) != FALSE) {
		ffp = NULL;
		msg_printf("Error closing file");
		return FIOERR;
	}
	ffp = NULL;
	return FIOSUC;
}

int file_put_line(char *buf, int nbuf)
{
	if (nbuf > 0)
		fwrite(buf, 1, nbuf, ffp);
	putc_unlocked('\n', ffp);
	if (ferror(ffp)) {
		msg_printf("Write I/O error");
		return FIOERR;
	}
	return FIOSUC;
}

int file_get_line(void)
{
	ssize_t n;
	size_t sz = file_line_size;

	if (eofflag)
		return FIOEOF;
	n = getline(&file_line, &sz, ffp);
	file_line_size = sz;
	if (n < 0) {
		if (ferror(ffp)) {
			msg_printf("File read error");
			return FIOERR;
		}
		file_line_len = 0;
		return FIOEOF;
	}
	if (n > 0 && file_line[n - 1] == '\n')
		n--;
	else
		eofflag = TRUE;
	if (!accept_nulls && memchr(file_line, 0, n) != NULL) {
		ssize_t i, j = 0;
		for (i = 0; i < n; i++)
			if (file_line[i])
				file_line[j++] = file_line[i];
		n = j;
	}
	file_line[n] = 0;
	file_line_len = n;
	return FIOSUC;
}

int file_exists(char *fname)
{
	return access(fname, F_OK) == 0;
}
