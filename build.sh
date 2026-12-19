#!/bin/bash

# Build file for Destination Engine - Linux #

# Check if the build/ folder exists or not #
mkdir -p build

# Build the project #
gcc src/*.c src/headers/*.c -o build/Destiny
status=$?

# Check if the compile failed or not #
if [ "$status" -ne 0 ]; then
  echo "Destination Engine Successfully failed to compile :["
  exit "$status"
fi
echo "Destination Engine Successfully compiled :]"
