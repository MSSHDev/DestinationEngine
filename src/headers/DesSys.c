/* Destination Engine - Terminal V0.1
   Destination System C Declaration */

// Include some badboy's Headers :o
#include <stdio.h>


#ifdef _WIN32
    #include <windows.h>
#elif __linux__
    #include <unistd.h>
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
