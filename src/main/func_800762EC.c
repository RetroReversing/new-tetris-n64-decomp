#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
/**
 * Reads the board values at a pixel-derived row and column from two board layers. Stores the values in
 * the output pair.
 */
void func_800762EC(s32 board, s16 screenX, s16 screenY, void *cellPair)
{
  s32 columnIndex;
  unsigned long rowIndex;
  columnIndex = (screenX >> 8) + 6;
  rowIndex = (screenY >> 8) + 0xB;
  *((s32 *) (((char *) cellPair) + 0)) = (s32) (*((s32 *) ((board + (rowIndex << 6)) + (columnIndex * 4))));
  *((s32 *) (((char *) cellPair) + 4)) = (s32) (*((s32 *) (((char *) ((board + (rowIndex << 6)) + (columnIndex * 4))) + 0x600)));
}


