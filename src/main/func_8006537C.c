#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
s32 calculatePieceMotionStep(s32, s32, s32);
void func_8006537C(volatile unsigned int arg0, s32 arg1, s32 arg2)
{
  register s32 var_s0;
  var_s0 = 0;
  ;
  do
  {
    calculatePieceMotionStep((arg0 + (((unsigned long) var_s0) * 0x138)) + 0x18, arg1, arg2);
    var_s0 += 1;
  }
  while (var_s0 < 4);
}

