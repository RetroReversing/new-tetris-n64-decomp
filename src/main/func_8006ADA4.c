#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern u8 *gWonderPieceState;
/**
 * Clears the wonder-piece state flag and initializes 44 entries with sequential indices. This prepares
 * the piece state for a new game session.
 */
void func_8006ADA4(void)
{
  register u8 *pieceState = gWonderPieceState;
  register u8 *pieceEntry;
  register s32 pieceIndex;
  pieceIndex = 0;
  pieceState[3] = 0;
  pieceEntry = pieceState + 4;
  for (; pieceIndex < 0x2CU; pieceIndex++) {
    *(u8 *)(pieceEntry + 2) = pieceIndex;
    pieceEntry += 0x12;
    *(s8 *)(pieceEntry - 0x12) = 0;
  }
}

