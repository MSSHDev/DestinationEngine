/* Destination Engine - Terminal V0.35
   Destination System C Declaration */

// Include some badboy's Headers :o
#include <stdio.h>
#include <string.h>

#ifdef _WIN32
    #include <windows.h>
    #include <conio.h>
#elif __linux__
    #include <unistd.h>
    #include <termios.h>
#endif


#include "DesSys.h"
#include "DesTDef.h"

// Clear Screen (implementation)
void DesClearScreen(void)
{
  printf("\033[2J\033[H");
}
// Freeze Time (implementation)
void DesFreeze(int FreezeDur)
{
  #ifdef _WIN32
      Sleep(FreezeDur);
  #elif __linux__
      usleep(FreezeDur*1000);
  #endif
}
// Do sum Raw Input for Destination (implementation)
int DesRawInput(void)
{
  // Check if it's for windows, or not ;-;
  #ifdef _WIN32
    return getch();
  #elif __linux__
    struct termios oldt, newt;
    int ch;

    tcgetattr(STDIN_FILENO, &oldt);
    newt = oldt;
    newt.c_lflag &= ~(ICANON | ECHO);
    tcsetattr(STDIN_FILENO, TCSANOW, &newt);

    ch = getchar();

    tcsetattr(STDIN_FILENO, TCSANOW, &oldt);
    return ch;
  #endif
}

// Do some COLORIN stuff (implementation)
const char* DesSetColor(Color OutCol)
{
  static char Buffers[16][32];
  static unsigned int BufferIndex = 0;

  char *Current = Buffers[BufferIndex];

  BufferIndex = (BufferIndex + 1) % 16;

  snprintf(Current, 32,
           "\033[38;2;%d;%d;%dm",
           OutCol.r,
           OutCol.g,
           OutCol.b);

  return Current;
}
const char* DesSetBackgroundColor(Color OutCol)
{
  static char Buffers[16][32];
  static unsigned int BufferIndex = 0;

  char *Current = Buffers[BufferIndex];

  BufferIndex = (BufferIndex + 1) % 16;

  snprintf(Current, 32,
           "\033[48;2;%d;%d;%dm",
           OutCol.r,
           OutCol.g,
           OutCol.b);

  return Current;
}
const char* DesResetColor(void)
{
  return "\033[0m";
}
