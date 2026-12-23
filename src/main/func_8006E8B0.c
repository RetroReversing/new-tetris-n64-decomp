#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/**
 * Stores the cell width and height, then clears its animation values and initializes the scaled
 * dimensions when an animation buffer exists.
 */
void func_8006E8B0(void *cell, long width, unsigned long height)
{
  register s16 *animationValues;
  animationValues = *(s16 **) (((char *) cell) + 4);
  *((s8 *) (((char *) cell) + 1)) = width;
  *((s8 *) (((char *) cell) + 2)) = height;
  if (animationValues != NULL)
  {
    animationValues[1] = 0;
    animationValues[2] = 0;
    animationValues[3] = 0;
    animationValues[5] = (animationValues[4] = width << 8, height << 8);
    animationValues[6] = 0;
    animationValues[7] = 0;
    animationValues[8] = 0;
    animationValues[9] = 0;
  }
}

