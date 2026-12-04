/* Destination Engine - Terminal V0.1
   Main System Header */

/* No #pragma once cuz we're using C 
   >:D */

#ifndef DES_SYS
#define DES_SYS

// Include some OTHER stuff :]
#include <stdio.h>
#ifdef _WIN32
    #include <windows.h>
    #include <conio.h>
#elif __linux__
    #include <unistd.h>
    #include <termios.h>
#endif

// Clear Screen (simplest function)
void DesClearScreen(void);
// Freeze Function
void DesFreeze(int FreezeDur);
// Do Raw Input
int DesRawInput();

#endif /* DES_SYS */
