# Sorena Emacs key bindings

C = Control, M = Alt (Option on macOS, or Esc then the key), S = Shift.

## Help

| Key | Action |
|---|---|
| `F1` / `C-c h` | Quick-reference help |
| `M-x` | Run any command by name (TAB completes) |

## Files

| Key | Action |
|---|---|
| `C-x C-f` / `C-c f` | Open a file (TAB completes; a name ending in / creates that folder) |
| `C-x C-r` | Open a file read-only |
| `C-x C-v` | Replace this buffer with another file |
| `C-x C-s` / `F2` | Save the file (creates missing folders) |
| `C-x s` / `C-c s` | Save modified files, asking about each one |
| `C-x C-w` | Write to a new name (creates missing folders; a name ending in / keeps the file name) |
| `C-x i` | Insert a file at the cursor |
| `C-c r` | Reload the file from disk |
| `C-x C-q` | Toggle read-only |
| `C-x C-c` | Quit (asks about unsaved files) |
| `C-z` / `C-x C-z` | Suspend to the shell (`fg` returns) |

## Buffers

| Key | Action |
|---|---|
| `C-x b` | Switch buffer (TAB completes; RET goes to the previous buffer) |
| `C-x C-b` / `C-c b` | List all buffers |
| `C-x k` | Close a buffer |
| `C-x <right>` | Next buffer |
| `C-x <left>` | Previous buffer |
| `M-~` | Mark the buffer as unmodified |

## Windows

| Key | Action |
|---|---|
| `C-x 2` | Split the window in two |
| `C-x o` | Move to the next window |
| `C-x 1` | Keep only this window |
| `C-x 0` | Close this window |
| `C-x ^` | Make this window taller |
| `C-x -` | Make this window shorter |
| `C-M-v` / `M-<next>` | Scroll the other window down |
| `M-<prior>` | Scroll the other window up |

## Cursor movement

| Key | Action |
|---|---|
| `C-f` / `<right>` | One character right |
| `C-b` / `<left>` | One character left |
| `C-n` / `<down>` | One line down (keeps the column) |
| `C-p` / `<up>` | One line up |
| `M-f` / `C-<right>` / `M-<right>` | One word right |
| `M-b` / `C-<left>` / `M-<left>` | One word left |
| `C-a` | Start of line |
| `C-e` / `<end>` | End of line |
| `<home>` | First non-blank character; press again for column 0 |
| `M-m` | First non-blank character of the line |
| `M-}` / `C-<down>` | Next paragraph |
| `M-{` / `C-<up>` | Previous paragraph |
| `M-<` / `C-<home>` | Start of the buffer |
| `M->` / `C-<end>` | End of the buffer |
| `C-x g` / `M-g g` / `M-g M-g` / `C-c g` | Go to a line number (`C-x g` works on macOS too) |
| `M-g TAB` / `M-g c` | Go to a column |
| `C-M-f` | Jump over the next bracketed expression, string or word |
| `C-M-b` | Jump back over the previous one |
| `C-M-a` | Start of the current or previous function |
| `C-M-e` | End of the function |
| `C-c m` | Jump to the matching bracket |
| `M-r` | Cursor to the middle, then top, then bottom of the window (repeat) |

## Scrolling and screen

| Key | Action |
|---|---|
| `C-v` / `<next>` | Scroll down one screen |
| `M-v` / `<prior>` | Scroll up one screen |
| `C-l` | Centre the cursor line (repeat: top, then bottom) |
| `C-M-l` | Redraw the whole screen |

## Inserting and deleting

| Key | Action |
|---|---|
| `RET` | New line with automatic indentation |
| `C-j` | New line with automatic indentation |
| `C-o` | Insert a new line after the cursor without moving |
| `C-c o` | Start a new indented line below |
| `C-q` | Insert the next key literally (e.g. `C-q TAB`) |
| `M-/` | Complete the word from other words in the buffer (repeat for the next match) |
| `<insert>` | Toggle overwrite mode |
| `DEL` (Backspace) | Delete the character before the cursor (removes an empty pair and a whole indent step) |
| `C-h` (what Ctrl+Backspace sends) | Delete the word before the cursor (VS Code Ctrl+Backspace) |
| `M-DEL` / `C-M-h` | Delete the word before the cursor (VS Code Option+Backspace on macOS) |
| `C-d` / `<delete>` | Delete the character under the cursor (or the selection) |
| `M-d` | Delete to the end of the word |
| `C-<delete>` | Delete the next word (VS Code Ctrl+Delete) |
| `C-k` | Delete to the end of the line (at the end: join with the next line) |
| `C-x C-k` / `C-c k` | Delete the whole line, or every selected line (VS Code Ctrl+Shift+K) |
| `M-z` | Delete up to and including a character you type |

## Undo and redo

| Key | Action |
|---|---|
| `C-/` / `C-_` / `C-x u` / `C-x C-_` | Undo (`C-u 10 C-/` undoes ten changes) |
| `M-_` / `C-M-_` / `C-M-/` / `C-c z` | Redo |

## Cut, copy and paste

| Key | Action |
|---|---|
| `C-w` | Cut the selection; with no selection, delete the word before the cursor |
| `M-w` | Copy the selection |
| `C-y` | Paste the last cut or copied text (replaces the selection) |
| `M-y` | Right after `C-y`: replace it with older cuts |

## Selection (the region)

| Key | Action |
|---|---|
| `C-SPC` / `C-@` | Start a selection at the cursor (press twice to cancel; `C-u C-SPC` jumps to the mark) |
| `S-<arrows>` | Select while moving (VS Code style) |
| `S-<home>` / `S-<end>` | Select to the start or end of the line |
| `C-S-<left>` / `C-S-<right>` | Select by word |
| `S-<prior>` / `S-<next>` | Select by page |
| `C-x h` | Select the whole buffer |
| `M-h` | Select the paragraph |
| `C-x C-x` | Jump to the other end of the selection |
| `C-g` | Cancel the selection |

## Line operations

| Key | Action |
|---|---|
| `C-x C-d` / `C-c d` / `C-c C-d` / `M-S-<down>` | Duplicate the line or selected lines below (VS Code Shift+Alt+Down) |
| `C-c u` / `M-S-<up>` | Duplicate the line or selected lines above (VS Code Shift+Alt+Up) |
| `M-<up>` / `C-c p` | Move the line or selected lines up (VS Code Alt+Up) |
| `M-<down>` / `C-c n` | Move the line or selected lines down (VS Code Alt+Down) |
| `C-x C-t` | Swap this line with the previous one |
| `M-^` / `C-c j` | Join this line to the previous one |

## Indentation

| Key | Action |
|---|---|
| `TAB` | Indent the line; inside text insert one indent; with a selection, indent the selected lines |
| `S-TAB` / `C-c <` | Outdent the line or selection by one level |
| `C-x TAB` / `C-c >` | Shift the line or selection right by one level (`C-u -4 C-x TAB` shifts left 4 columns) |
| `C-M-\` / `C-c \` | Re-indent every selected line automatically |
| `C-u 4 TAB` / `C-u 0 TAB` | Use 4 spaces (or any number) / tabs in this buffer |
| `C-c t` | Choose tabs or N spaces for this buffer |

## Comments

| Key | Action |
|---|---|
| `M-;` / `C-c ;` / `C-c c` | Toggle a comment on the line or selected lines (VS Code Ctrl+/) |

## Case and transposing

| Key | Action |
|---|---|
| `M-u` | UPPERCASE the next word |
| `M-l` | lowercase the next word |
| `M-c` | Capitalize the next word |
| `C-x C-u` | UPPERCASE the selection |
| `C-x C-l` | lowercase the selection |
| `C-t` | Swap the two characters around the cursor |
| `M-t` | Swap the two words around the cursor |

## Whitespace and filling

| Key | Action |
|---|---|
| `M-\` | Delete spaces and tabs around the cursor |
| `M-SPC` | Leave exactly one space |
| `C-x C-o` | Delete the blank lines around the cursor |
| `C-c w` | Remove trailing spaces from every line |
| `M-q` | Re-wrap the paragraph at the fill column |
| `C-x f` | Set the fill column (`C-u 72 C-x f`) |

## Searching and replacing

| Key | Action |
|---|---|
| `C-s` / `C-M-s` | Incremental search forward |
| `C-r` / `C-M-r` | Incremental search backward |
| `M-%` / `C-M-%` | Query replace (asks for each match) |

## Keyboard macros

| Key | Action |
|---|---|
| `C-x (` / `F3` | Start recording |
| `C-x )` | Stop recording |
| `C-x e` | Play the last macro (`C-u 10 C-x e` plays it ten times) |
| `F4` | Stop recording, or play the macro |

## Toggles and settings

| Key | Action |
|---|---|
| `C-c l` | Show or hide line numbers |
| `C-c a` | Turn bracket and quote auto-closing on or off for this buffer |
| `C-c i` | Turn automatic indentation on or off for this buffer |
| `C-c t` | Tabs or N spaces |
| `<insert>` | Overwrite mode |
| `C-x C-q` | Read-only mode |

## Shell and miscellaneous

| Key | Action |
|---|---|
| `M-!` | Run a shell command; output appears in a buffer |
| `M-\|` | Pipe the whole buffer through a shell command and replace it with the output |
| `M-=` | Count words, lines and characters in the selection |
| `C-x =` | Show line, column, character code and position |
| `C-u` | Numeric argument (repeat the next command) |
| `C-g` | Cancel anything |
| `C-z` | Suspend |

## Keys in prompts (minibuffer)

| Key | Action |
|---|---|
| `RET` | Accept |
| `C-g` / `ESC ESC ESC` | Cancel |
| `TAB` | Complete (file names, buffer names, commands, modes) |
| `<up>` / `M-p` | Previous entry from this prompt's history |
| `<down>` / `M-n` | Next history entry |
| `<left>` / `<right>` / `C-b` / `C-f` | Move the cursor |
| `C-a` / `<home>` | Start of the input |
| `C-e` / `<end>` | End of the input |
| `M-b` / `M-f` / `C-<left>` / `C-<right>` | Move by word |
| `DEL` / `C-h` | Delete the character before the cursor |
| `C-d` / `<delete>` | Delete the character under the cursor |
| `M-DEL` / `C-w` | Delete the previous word (in file prompts: the previous path part) |
| `M-d` | Delete the next word |
| `C-k` | Delete to the end |
| `C-u` | Delete to the start |
| `C-y` | Insert the first line of the last cut text |
| `C-q` / `C-v` | Insert the next key literally |

## Keys in incremental search

| Key | Action |
|---|---|
| any text | Extend the search |
| `C-s` / `C-r` | Next / previous match (with an empty search: reuse the last one) |
| `DEL` | Remove the last character |
| `RET` / `ESC` | Stop at the current match |
| `C-g` | Cancel and return to where you started |
| any other command key | Stop searching and run that key |

## Keys in query-replace

| Key | Action |
|---|---|
| `y` / `SPC` | Replace this one |
| `n` / `DEL` | Skip this one |
| `!` | Replace all remaining without asking |
| `u` | Undo the last replacement |
| `q` / `RET` | Stop here |
| `.` | Stop and go back to where you started |
| `C-g` | Abort |
| `?` | Show help |
