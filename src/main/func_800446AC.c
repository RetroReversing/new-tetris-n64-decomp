#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
extern u8 D_800E1F6E;
extern u8 D_800E1F6F;
/**
 * Moves the menu fade amount by ten times the frame count, stopping the fade when the value reaches
 * either end of its byte range.
 */
void func_800446AC(u8 frameCount)
{
  register s32 fadeStep;
  fadeStep = (frameCount * 0xA) & 0xFFFF;
  if (D_800E1F6F != 0)
  {
    if ((D_800E1F6E + fadeStep) < 0x100)
    {
      D_800E1F6E += fadeStep;
      return;
    }
    D_800E1F6F = 0;
    return;
  }
  if (((s32) D_800E1F6E) >= fadeStep)
  {
    D_800E1F6E -= fadeStep;
    return;
  }
  D_800E1F6F = 0xFF;
}


