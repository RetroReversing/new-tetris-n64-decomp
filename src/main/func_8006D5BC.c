#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 decrementTrailTimer(s32, void *);
s32 isWonderPiece(u8);
s32 removePieceTrailNode(void *);
s32 markPieceTrailRing(void *);
s32 clearBoardCellIfOccupied(s8, s8);
extern s32 gWonderPieceState;
/**
 * Resets a piece’s trail state and removes it from the active trail list. If it owns a trail node, the
 * node is cleared first, then the piece’s current coordinates are refreshed.
 */
void func_8006D5BC(u8 *pieceTrail)
{
  volatile u64 scratch;
  register s32 addr;
  register s8 b1;
  register s8 b2;
  if (isWonderPiece(pieceTrail[3]) != 0)
  {
    addr = (gWonderPieceState + (pieceTrail[3] * 0x12)) + ((0, 4));
    decrementTrailTimer(addr, pieceTrail + 8);
    pieceTrail[3] = 0xFF;
  }
  markPieceTrailRing(pieceTrail);
  removePieceTrailNode(pieceTrail);
  b1 = *((s8 *) (pieceTrail + 9));
  b2 = *((s8 *) (pieceTrail + 0xA));
  clearBoardCellIfOccupied(b1, b2);
}


