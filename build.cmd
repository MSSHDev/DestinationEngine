:: Build Destination Engine - Windows ::

@echo off
:: Clear ::
cls

:: Check for build folder ::
if not exist "build\" (
  mkdir "build"
)

:: Build the engine ::
gcc src/*.c src/headers/*.c -o build/Destination.exe

:: Check if the engine's compiling failed or no ::
if %errorlevel% neq 0 (
  echo "Destination Engine Successfully Failed :["
  exit /b 1
)
echo "Destination Engine Successfully Compiled :]"
