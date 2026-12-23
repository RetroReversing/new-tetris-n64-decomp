#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/**
 * Stores the cell width and height, then clears its second animation-value block and initializes the
 * scaled dimensions when a buffer exists.
 */
void func_8006E8F8(void *cell, int width, s32 height)
{
  register s16 *animationValues;
  animationValues = *(s16 **) (((s8 *) cell) + 4);
  *((s8 *) (((s8 *) cell) + 1)) = width;
  *((s8 *) (((s8 *) cell) + 2)) = height;
  if (animationValues != NULL)
  {
    animationValues[10] = 0;
    animationValues[11] = 0;
    animationValues[12] = 0;
    animationValues[14] = (animationValues[13] = width << 8, height << 8);
    animationValues[15] = 0;
    animationValues[16] = 0;
    animationValues[17] = 0;
    animationValues[18] = 0;
  }
}

