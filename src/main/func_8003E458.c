#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
s32 hasOverlappingPieceBounds(u8 *, u8, u8);
s32 hasClearBoardRunAtRow(u8, u8);
s32 validatePiecePlacement(s32, s32, u8 *, u8 *, u8 *);

/**
 * Searches candidate board positions from the top down and returns the first placement that fits the
 * piece and satisfies the AI's clearance checks. It writes the selected column and row through the
 * output pointers.
 */
s32 func_8003E458(u8 *board, u8 *placementColumn, u8 *placementRow)
{
  register u8 column;
  register s8 row;

  u8 sp2D, sp2C, sp2B;

  row = 0x10;
  while (row >= 7) {
    for (column = 0; column < 7; column = column + 1) {
      if ((validatePiecePlacement(column, row, &sp2D, &sp2C, &sp2B) != 0) &&
          (sp2C < 4) &&
          (hasClearBoardRunAtRow(column, row + 4) != 0) &&
          (hasOverlappingPieceBounds(board, column, row) == 0)) {
        *placementColumn = column;
        *placementRow = row;
        return 1;
      }
    }
    row = (s8)(row - 1);
  }
  return 0;
}

