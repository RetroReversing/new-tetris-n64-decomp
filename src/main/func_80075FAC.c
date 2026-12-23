#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct { s32 a[24][16]; s32 b[24][16]; s32 c[24][16]; s32 d[24][16]; } Grid4;
u32 nextRandomValue(void);
/**
 * Updates horizontal and vertical motion values for every cell in the grid using randomized target
 * coordinates and the current positions.
 */
void func_80075FAC(Grid4 *motionGrid)
{
  s32 column;
  s32 row;
  s32 targetCoordinate;
  for (row = 0; row < 0x18; row++)
  {
    for (column = 0; column < 0x10; column++)
    {
      targetCoordinate = (nextRandomValue() & 0x1FFFFF) + 0xFFF00000;
      targetCoordinate += ((column << 24) + 0x07000000) / 24;
      motionGrid->c[row][column] = (targetCoordinate - motionGrid->a[row][column]) / 32;
      targetCoordinate = (nextRandomValue() & 0x1FFFFF) + 0xFFF00000;
      targetCoordinate += ((row << 24) + 0x02000000) / 24;
      motionGrid->d[row][column] = (targetCoordinate - motionGrid->b[row][column]) / 32;
    }
  }
}

