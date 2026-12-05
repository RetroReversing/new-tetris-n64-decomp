#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_8003E34C(u8 *, u8, u8);
s32 func_80041AB4(u8, u8);
s32 func_80041B48(s32, s32, u8 *, u8 *, u8 *);

s32 func_8003E458(u8 *arg0, u8 *arg1, u8 *arg2)
{
  register u8 var_s0;
  register s8 var_s1;

  u8 sp2D, sp2C, sp2B;

  var_s1 = 0x10;
  while (var_s1 >= 7) {
    for (var_s0 = 0; var_s0 < 7; var_s0 = var_s0 + 1) {
      if ((func_80041B48(var_s0, var_s1, &sp2D, &sp2C, &sp2B) != 0) &&
          (sp2C < 4) &&
          (func_80041AB4(var_s0, var_s1 + 4) != 0) &&
          (func_8003E34C(arg0, var_s0, var_s1) == 0)) {
        *arg1 = var_s0;
        *arg2 = var_s1;
        return 1;
      }
    }
    var_s1 = (s8)(var_s1 - 1);
  }
  return 0;
}

