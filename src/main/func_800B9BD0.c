#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
/* identical to func_800B9780 (matched), with its names changed by decompdecomp */
typedef struct {
    u8 unk[0x14];
    s32 count;
    s32 unk18;
    s32 *base;
} S;
s32 func_800B9BD0(S *arg0, s32 arg1, s32 arg2)
{
  s32 *base = arg0->base;
  if (arg1 == 2)
  {
    base[arg0->count] = arg2;
    arg0->count++;
  }
  return 0;
}

