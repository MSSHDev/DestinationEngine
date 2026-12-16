/* Destination Engine - Terminal V0.588
   Destination System C Declaration */

// Include some badboy's Headers :o
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#ifdef _WIN32
    #include <windows.h>
    #include <conio.h>
#elif __linux__
    #include <unistd.h>
    #include <termios.h>
#endif

// Include sum CUSTOM headers!
#include "DesSys.h"
#include "DesTDef.h"
#include "DesConst.h"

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
// Clear newlines from a string (implementation)
void DesRemoveNewline(char* String)
{
  int i = 0;
  while (String[i] != '\0')
  {
    if (String[i] == '\n')
      String[i] = '\0';
    i++;
  }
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
// Do Input that's COOKED (implementation)
void DesReadInput(char* Input, int InputSize)
{
  fgets(Input, InputSize, stdin);
  DesRemoveNewline(Input);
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
const char* DesReset(void)
{
  return "\033[0m";
}
// Do some TEXT STYLE stuff! (implementation)
const char* DesSetTextMode(TextMode TMode)
{
  switch (TMode.Mode)
  {
    case TMODE_BOLD:
      return "\033[1m";
      break;
    case TMODE_DIM:
      return "\033[2m";
      break;
    case TMODE_ITAL:
      return "\033[3m";
      break;
    case TMODE_UNDRLN:
      return "\033[4m";
      break;
    case TMODE_BLNK:
      return "\033[5m";
      break;

    default:
      return "Bro, this is the WRONG code!";
      break;
  }
}

void DesSetCursorPosition(Position CurPos)
{
  printf("\033[%d;%dH", CurPos.y, CurPos.x);
}
void DesDrawChar(Position CharPos, char Char)
{
  DesSetCursorPosition(CharPos);
  putchar(Char);
  fflush(stdout);
}
void DesDrawText(Position TextPos, char Text[])
{
  DesSetCursorPosition(TextPos);
  printf("%s", Text);
  fflush(stdout);
}
// Making (Vertical 'n Horizontal) Lines 'n stuff (implementation)
void DesVLine(Position LinePos, int Height, char Char)
{
  for (int i = 0; i < Height; i++)
    DesDrawChar((Position){LinePos.x, LinePos.y + i}, Char);
  fflush(stdout);
}
void DesHLine(Position LinePos, int Width, char Char)
{
  for (int i = 0; i < Width; i++)
    DesDrawChar((Position){LinePos.x + i, LinePos.y}, Char);
  fflush(stdout);
}
// Draw a Rectangle (implementation)
void DesDrawRect(Position LinePos, WidthHeight WnH, char Char)
{
  for (int i = 0; i < WnH.Height; i++)
  {
    Position CurrentRow = {LinePos.x, LinePos.y + i};
    DesSetCursorPosition(CurrentRow);

    for (int j = 0; j < WnH.Width; j++)
    {
      putchar(Char);
    }
  }
  fflush(stdout);
}
// Draw a Rectangle, BUT WITH COLORS! (implementation)
void DesDrawRectCol(Position LinePos, WidthHeight WnH, Color RectCol, char Char)
{
  printf("%s", DesSetColor(RectCol));

  for (int i = 0; i < WnH.Height; i++)
  {
    Position CurrentRow = {LinePos.x, LinePos.y + i};
    DesSetCursorPosition(CurrentRow);

    for (int j = 0; j < WnH.Width; j++)
    {
      putchar(Char);
    }
  }

  printf("%s", DesReset());

  fflush(stdout);
}
// Intro for Destination Engine (implementation)
void DesIntro(void)
{
  DesClearScreen();

  FILE *File = fopen("../assets/DesIntro.txt", "r");
  if (File == NULL)
  {
    printf("Couldn't load DesIntro.txt!");
    return;
  }

  char Buffer[256];

  while (fgets(Buffer, sizeof(Buffer), File) != NULL)
    printf("%s", Buffer);
  DesFreeze(2000);

  fclose(File);
}

