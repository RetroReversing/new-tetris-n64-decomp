#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
s32 drainLinkCableInputQueue(u32 *);
s32 func_80071394(u32 *arg0)
{
  register s32 temp_v0;
  drainLinkCableInputQueue(arg0);
  temp_v0 = *(((s32 *)arg0) + *arg0 + 2);
  *arg0 = (*arg0 + 1) % 25U;
  return temp_v0;
}

