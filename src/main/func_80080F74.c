#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
s32 func_80080F60(s32);                             /* extern */

s32 func_80080F74(s32 arg0, u32 arg1) {
  s32 sp24;
  s32 temp_t7;
  s32 temp_t2;
  do
  {
    sp24 = func_80080F60(arg0);
  }
  while (0);
  temp_t7 = arg1 - 1;
  temp_t2 = (((u32) (sp24 + temp_t7) / arg1) * arg1) - sp24;
  return temp_t2;
}


