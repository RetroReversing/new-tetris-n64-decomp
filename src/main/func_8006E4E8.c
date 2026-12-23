#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 isPieceBoardCellClear(s32, s32);
/**
 * Checks that every board cell touched by a piece position is clear. Pixel coordinates are converted
 * to cells, and adjacent cells are checked when either coordinate has a fractional-cell offset.
 */
s32 func_8006E4E8(s32 pixelX, s32 pixelY)
{
  s32 cellX;
  s32 cellY;
  cellX = pixelX >> 8;
  cellY = pixelY >> 8;
  if (isPieceBoardCellClear(cellX, cellY) == 0) return 0;
  if ((pixelX & 0xFF) && (isPieceBoardCellClear(cellX + 1, cellY) == 0)) return 0;
  if (pixelY & 0xFF) {
    if (isPieceBoardCellClear(cellX, cellY + 1) == 0) return 0;
    if ((pixelX & 0xFF) && (isPieceBoardCellClear(cellX + 1, cellY + 1) == 0)) return 0;
  }
  return 1;
}

