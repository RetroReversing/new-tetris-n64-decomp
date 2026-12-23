#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 getWonderPieceMotionTarget(s32);
s32 isWonderPiece(u8);
extern s32 gPieceTypeDataPointers;
extern s32 gWonderPieceState;
/**
 * Returns the motion target for a piece. Wonder pieces use their per-piece state; ordinary pieces use
 * the target stored in the selected piece type's data.
 */
s32 func_8006D3C0(void *pieceMotion)
{
  register u8 *wonderPieceMotion;
  if (isWonderPiece(*((u8 *) (((s8 *) pieceMotion) + 3))) == 0)
  {
    return *((s32 *) (((s8 *) (*((s32 *) (((s8 *) (&gPieceTypeDataPointers)) + ((*((u8 *) (((s8 *) pieceMotion) + 1))) * 4))))) + 0x18));
  }
  else
  {
    wonderPieceMotion = (u8 *) ((gWonderPieceState + ((*((u8 *) (((s8 *) pieceMotion) + 3))) * 0x12)) + ((0, 4)));
    return getWonderPieceMotionTarget(wonderPieceMotion);
  }
}


