/* Destination Engine - Terminal V0.587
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

// Include THAT bad-boy cust'm header!
#include "DesTDef.h"
#include "DesConst.h"

// Clear Screen (simplest function)
void DesClearScreen(void);
// Freeze Function
void DesFreeze(int FreezeDur);
// Clear newlines from a string
void DesRemoveNewline(char* String);
// Do Raw Input
int DesRawInput(void);
// Do Input that's COOKED (opposite of raw, get it? XD)
void DesReadInput(char* Input, int InputSize);
// Do some COLORIN stuff (ANSI codes) ;)
const char* DesSetColor(Color OutCol);
const char* DesSetBackgroundColor(Color OutCol);
const char* DesReset(void);
// Do some TEXT STYLE stuff! (ANSI codes) (agan) ;-;
const char* DesSetTextMode(TextMode TMode);
// Text Positionin' stuff :P
void DesSetCursorPosition(Position CurPos);
void DesDrawChar(Position CharPos, char Char);
void DesDrawText(Position TextPos, char* Text);
// Making (Vertical 'n Horizontal) Lines 'n stuff o=o
void DesVLine(Position LinePos, int Height, char Char);
void DesHLine(Position LinePos, int Width, char Char);
// Draw a Rectangle
void DesDrawRect(Position RectPos, WidthHeight WnH, char Char);
// Draw a Rectangle, BUT WITH COLORS!
void DesDrawRectCol(Position RectPos, WidthHeight WnH, Color RectCol, char Char);
// Intro for Destination Engine (for copyright purposes :[])
void DesIntro(void);

#endif /* DES_SYS */
