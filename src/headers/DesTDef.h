/* Destination Engine - Terminal V0.588
   Destination Typedefs */

#ifndef DES_TDEFS
#define DES_TDEFS

// No Includes this time. YAAAY!! :D

// Color typedef
typedef struct
{
  int r;
  int g;
  int b;
} Color;

// TextMode typedef (to change the mode of a text OwO)
typedef struct
{
  int Mode;
} TextMode;

// Position typedef (for position, ofc :\)
typedef struct
{
  int x;
  int y;
} Position;

// Width and Height typedef
typedef struct
{
  int Width;
  int Height;
} WidthHeight;

#endif /* DES_TDEFS */
