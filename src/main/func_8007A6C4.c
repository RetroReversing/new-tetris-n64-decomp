#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
/**
 * Initializes a piece render-state record by copying selected piece bytes, linking the source piece,
 * and clearing two state fields. It also stores the player index in the record and the piece data.
 */
void func_8007A6C4(u8 *pieceData, u8 *renderState, unsigned char playerIndex)
{
  s32 byteIndex;

  for (byteIndex = 0; byteIndex < 8; byteIndex++) {
    renderState[byteIndex] = pieceData[byteIndex];
  }
  renderState[8] = 0;
  renderState[9] = pieceData[9];
  renderState[10] = pieceData[10];
  *(u8 **)(renderState + 0xC) = pieceData;
  renderState[0xB] = playerIndex;
  *(u8 *)(*(u8 **)(renderState + 0xC) + 0xD4) = playerIndex;
  *(s32 *)(renderState + 0x10) = 0;
  *(s32 *)(renderState + 0x14) = 0;
}
