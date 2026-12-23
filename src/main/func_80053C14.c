#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
s32 updateGameFinishState(s32, s32);
extern s32 gFrameDelta;
/**
 * Updates the embedded finish state for a wonder scene object. When the state reports completion, the
 * object flags are set to inactive and finished.
 */
void func_80053C14(u8 *wonderObject)
{
  s8 *temp;
  if (updateGameFinishState(wonderObject + 0x10, gFrameDelta) == ((0, 1)))
  {
    ;
    *((s8 *) (((s8 *) wonderObject) + 0)) = 0;
    *((s8 *) (((s8 *) wonderObject) + 1)) = 1;
  }
}


