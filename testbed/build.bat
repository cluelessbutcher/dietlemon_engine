@ECHO OFF
SetLocal EnableDelayedExpansion

SET cFilenames=
FOR /R %%f in (*.c) do (
    SET cFilenames=!cFilenames! %%f
)

SET assembly=testbed
SET compilerFlags=-g
SET includeFlags=-Isrc -I../engine/src/
SET linkerFlags=-L../bin/ -lengine.lib
SET defines=-D_DEBUG -DDIMPORT

ECHO "Buildling %assembly%..."
clang %cFilename% %compilerFlags% -o ../bin/%assembly%.exe %defines% %includeFlags %linkerFlags%
