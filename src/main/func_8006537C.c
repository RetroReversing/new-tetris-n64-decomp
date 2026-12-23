#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 calculatePieceMotionStep(s32, s32, s32);
/**
 * Calculates motion steps toward the target coordinates for four consecutive piece records. Each
 * record is 0x138 bytes apart, and the helper stores its per-frame coordinate deltas and frame count.
 */
void func_8006537C(volatile unsigned int pieceMotionRecords, s32 targetCoordinates, s32 frameCount)
{
  register s32 recordIndex;
  recordIndex = 0;
  ;
  do
  {
    calculatePieceMotionStep((pieceMotionRecords + (((unsigned long) recordIndex) * 0x138)) + 0x18, targetCoordinates, frameCount);
    recordIndex += 1;
  }
  while (recordIndex < 4);
}

