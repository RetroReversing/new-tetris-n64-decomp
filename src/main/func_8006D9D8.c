#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_8006E5E0(s32, s32);
s32 func_8006D9D8(void *arg0, s32 arg1, s32 arg2) {
  register void *var_s0;
  register void *temp_v0;
  register s8 temp_s2;
  register s8 temp_s3;
  register u8 temp_s4;
  volatile u64 scratch;
  var_s0 = arg0;
  temp_s4 = *((u8 *)((s8 *)arg0 + 2));
  do {
    temp_s2 = *((s8 *)((s8 *)var_s0 + 9));
    temp_s3 = *((s8 *)((s8 *)var_s0 + 0xA));
    temp_v0 = func_8006E5E0(temp_s2 + arg1, temp_s3 + arg2);
    if ((*((u8 *)((s8 *)temp_v0 + 1)) != 7) && (*((u8 *)((s8 *)temp_v0 + 2)) != temp_s4)) {
      return 0;
    }
    var_s0 = *((s32 **)((s8 *)var_s0 + 4));
  } while (var_s0 != arg0);
  return 1;
}

