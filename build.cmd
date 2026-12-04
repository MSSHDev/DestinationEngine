:: Build Destination Engine - Windows

@echo off
cls
gcc src/*.c src/headers/*.c -o build/Destination.exe
if %errorlevel% neq 0 (
  echo "Destination Engine Successfully Failed :["
  exit /b 1
)
echo "Destination Engine Successfully Compiled :]"
build/Destination.exe
