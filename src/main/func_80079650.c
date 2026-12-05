#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s8 func_80079650(void *arg0, s32 arg1)
{
  s32 sp4;
  s32 unksp7;
  sp4 = 0;
  loop_1:
  if (((*((u8 *) (((s8 *) (arg1 + (sp4 * 0x18))) + 0x170E))) == (*((u8 *) (((s8 *) arg0) + 9)))) && ((*((u8 *) (((s8 *) (arg1 + (sp4 * 0x18))) + 0x170F))) == (*((u8 *) (((s8 *) arg0) + 0xA)))))
  {
    return sp4;
  }

  sp4 = sp4 + 1;
  if (sp4 >= 0x14)
  {
    return -1;
  }
  goto loop_1;
}

