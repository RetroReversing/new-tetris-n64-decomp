#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_80071238(u32 *);
s32 func_80071394(u32 *arg0)
{
  register s32 temp_v0;
  func_80071238(arg0);
  temp_v0 = *(((s32 *)arg0) + *arg0 + 2);
  *arg0 = (*arg0 + 1) % 25U;
  return temp_v0;
}

