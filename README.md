![Engine Icon](assets/screenshot-destiny-intro.jpg?raw=true)

# Destination Engine

*Destination Engine* **(or Destiny Engine for short)** is a simple engine that
is early in development.
It'll start out to be a *Terminal* project, and later advance more and more.

## Build Steps
1. Open the folder that contains the source code of this repository
2. Run a file named `build.sh` (or `build.cmd`, depending on your OS).
3. Enjoy the engine!

## Troubleshooting
If the build files are failing, here are some solutions:
1. "gcc" is an invalid command or...
- This is a classic error. Especially the ones that ***don't*** have GCC. Make sure GCC is installed and in your environment variables.
2. Errors
- This is *you* problem and **you** changed the code of *Destination Engine*; Otherwise, this is probably a **me** problem that i didn't test.
3. Couldn't find "DesIntro.txt"!
- You should place the executable in a folder being a sibling of the "assets"
  folder for it to work
