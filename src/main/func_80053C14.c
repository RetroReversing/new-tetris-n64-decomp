#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
s32 updateGameFinishState(s32, s32);
extern s32 gFrameDelta;
void func_80053C14(u8 *arg0_in)
{
  s8 *temp;
  if (updateGameFinishState(arg0_in + 0x10, gFrameDelta) == ((0, 1)))
  {
    ;
    *((s8 *) (((s8 *) arg0_in) + 0)) = 0;
    *((s8 *) (((s8 *) arg0_in) + 1)) = 1;
  }
}


