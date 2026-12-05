/*
 Destination Engine - Terminal V0.38
*/


// Include really important stuff :D
#include <stdio.h>
#include <stdlib.h>
#include "headers/DesSys.h"

// Main function
int main()
{
  // Do some ABC type of exmaple (now added color support)
  printf("The %s%s%sQuick%s %sBrown %sFox Jumped Over The %sLazy Dog%s\n1234567890\n!@#$%^&*()_-=~`+/?<>{}[]\nAwaiting Input...\n",
  DesSetBackgroundColor((Color){0,255,0}),
  DesSetColor((Color){255,0,0}),
  DesSetTextMode((TextMode){TMODE_BOLD}),
  DesReset(),
  DesSetColor((Color){150,70,60}),
  DesSetColor((Color){255,32,60}),
  DesSetColor((Color){0,255,0}),
  DesReset());
  // Do some test inputs :-[]
  DesRawInput();
  // Freeze and Clear screen
  DesFreeze(3000);
  DesClearScreen();

  return 0;
}
