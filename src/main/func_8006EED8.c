#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
s32 releaseHeapBlock(s32);
extern void *gAiPieceList;
void func_8006EED8(void)
{
  register void *temp_s0;
  register s32 var_s1;
  register s32 var_s2;
  temp_s0 = gAiPieceList;
  var_s1 = *(u8 *)((s8 *)temp_s0 + 4);
  var_s2 = *(s32 *)((s8 *)temp_s0 + 0);
  if (var_s1 > 0) {
    do {
      var_s1 -= 1;
      var_s2 += 0x160;
    } while (var_s1 > 0);
  }
  releaseHeapBlock(*(s32 *)((s8 *)temp_s0 + 0));
  *(s32 *)((s8 *)temp_s0 + 0) = 0;
  *(u8 *)((s8 *)temp_s0 + 4) = 0;
  *(u8 *)((s8 *)temp_s0 + 5) = 0;
}

