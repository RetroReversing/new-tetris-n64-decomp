#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
s32 calculatePieceMotionStepsForFourFrames(s32, void *, s32);
/**
 * Stops a running piece indicator animation and advances its associated piece motion records through
 * the four-frame stop sequence.
 */
void func_8006567C(u8 *pieceIndicator)
{
  if ((*((u8 *) (((char *) pieceIndicator) + 0))) != 0)
  {
 dummy_label_134333: ;
    *((u8 *) (((char *) pieceIndicator) + 0)) = 0U;
    calculatePieceMotionStepsForFourFrames(*((s32 *) (((char *) pieceIndicator) + 0x1C)), pieceIndicator - -0xE, 4);
  }
}

