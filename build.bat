@echo off
setlocal
set "ROOT=%~dp0"
"C:\msys64\mingw64\bin\gcc.exe" "%ROOT%Helloworld.c" -o "%ROOT%Helloworld.exe"
if exist "%ROOT%Helloworld.exe" (
    echo BUILD_OK
    "%ROOT%Helloworld.exe"
) else (
    echo BUILD_FAILED
    exit /b 1
)
