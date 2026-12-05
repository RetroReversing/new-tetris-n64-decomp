#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_8006E498(s32, s32);
s32 func_8006E4E8(s32 arg0, s32 arg1)
{
  s32 sp1C;
  s32 sp18;
  sp1C = arg0 >> 8;
  sp18 = arg1 >> 8;
  if (func_8006E498(sp1C, sp18) == 0) return 0;
  if ((arg0 & 0xFF) && (func_8006E498(sp1C + 1, sp18) == 0)) return 0;
  if (arg1 & 0xFF) {
    if (func_8006E498(sp1C, sp18 + 1) == 0) return 0;
    if ((arg0 & 0xFF) && (func_8006E498(sp1C + 1, sp18 + 1) == 0)) return 0;
  }
  return 1;
}

