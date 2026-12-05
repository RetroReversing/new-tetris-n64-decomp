#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
extern u8 D_800E1F6E;
extern u8 D_800E1F6F;
void func_800446AC(u8 arg0)
{
  register s32 temp;
  temp = (arg0 * 0xA) & 0xFFFF;
  if (D_800E1F6F != 0)
  {
    if ((D_800E1F6E + temp) < 0x100)
    {
      D_800E1F6E += temp;
      return;
    }
    D_800E1F6F = 0;
    return;
  }
  if (((s32) D_800E1F6E) >= temp)
  {
    D_800E1F6E -= temp;
    return;
  }
  D_800E1F6F = 0xFF;
}


