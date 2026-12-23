#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern s8 D_800C5CF0[];
/**
 * Checks four rows in a piece's layout table for an empty cell at the given offset. Returns 1 when any
 * row has an opening, otherwise 0.
 */
s32 func_800408B0(u8 pieceOffset, u8 rotation, u8 pieceType) {
  register s8 *pieceTableEntry;
  register s32 row;

  pieceTableEntry = &D_800C5CF0[(pieceType << 5) + (rotation << 3)];
  for (row = 0; row < 4; row = (row + 1) & 0xFF) {
    if (*(pieceTableEntry + row + 4) + pieceOffset == 0) {
      return 1;
    }
  }
  return 0;
}
