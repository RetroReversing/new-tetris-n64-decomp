#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 compareAudioMorphText(s32, void *);
/**
 * Compares the audio morph's source and destination text, then clears its active handle when the morph
 * is complete.
 */
void func_800704E0(u8 *audioState)
{
  register s32 comparisonResult;
  comparisonResult = compareAudioMorphText(*((s32 *) (((s8 *) audioState) + 0x130)), audioState + 0x24);
  if (comparisonResult == 0)
  {
    *((s32 *) (((s8 *) audioState) + 0x130)) = 0;
  }
}

