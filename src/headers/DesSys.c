/* Destination Engine - Terminal V0.1
   Destination System C Declaration */

// Include some badboy's Headers :o
#include <stdio.h>


#ifdef _WIN32
    #include <windows.h>
    #include <conio.h>
#elif __linux__
    #include <unistd.h>
    #include <termios.h>
#endif


#include "DesSys.h"

// Clear Screen (implementation)
void DesClearScreen()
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
// Do Raw Input (implementation)
// Raw Input for Destination (implementation)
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
