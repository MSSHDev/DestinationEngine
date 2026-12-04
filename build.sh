#!/bin/bash

# Build file for Destination Engine - Linux #

clear
gcc src/*.c src/headers/*.c -o build/Destiny
./build/Destiny
