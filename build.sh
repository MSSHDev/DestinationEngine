#!/bin/bash

# Build file for Destination Engine - Linux #

# Check if the build/ folder exists or not #
if [ ! -d "build" ]; then
    mkdir build
fi

# Build the project #
gcc src/*.c src/headers/*.c -o build/Destiny

# Check if the compile failed or not #
if [ $? -ne 0 ]; then
  echo "Destination Engine Successfully failed to compile :["
  exit $?
fi
echo "Destination Engine Successfully compiled :]"
