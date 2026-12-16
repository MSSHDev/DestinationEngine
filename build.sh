#!/bin/bash

# Build file for Destination Engine - Linux #

# Check if the build/ folder exists or not #
if [ ! -d "build" ]; then
    mkdir build
fi

# Build the project #
gcc src/*.c src/headers/*.c -o build/Destiny
