#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
s32 updateLandfillPieceRenderState(u8, s32);
s32 getLandfillPieceCount(u8);
s32 updateLandfillPieceVisibility(u8, s32);
/**
 * Searches landfill pieces from newest to oldest and refreshes the first piece whose status is
 * nonzero.
 */
void func_80072508(u8 playerIndex) {
  register s32 pieceCount;
  register s32 pieceIndex;

  pieceCount = getLandfillPieceCount(playerIndex);
  if (pieceCount > 0) {
    pieceIndex = pieceCount;
    while (1) {
      pieceIndex--;
      if (updateLandfillPieceVisibility(playerIndex, pieceIndex) != 0) {
        break;
      }
      if (pieceIndex < 0) {
        break;
      }
    }
    if (pieceIndex >= 0) {
      updateLandfillPieceRenderState(playerIndex, pieceIndex);
    }
  }
}
