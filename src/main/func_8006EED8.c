#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_8007E328(s32);
extern void *D_8011FBF0;
void func_8006EED8(void)
{
  register void *temp_s0;
  register s32 var_s1;
  register s32 var_s2;
  temp_s0 = D_8011FBF0;
  var_s1 = *(u8 *)((s8 *)temp_s0 + 4);
  var_s2 = *(s32 *)((s8 *)temp_s0 + 0);
  if (var_s1 > 0) {
    do {
      var_s1 -= 1;
      var_s2 += 0x160;
    } while (var_s1 > 0);
  }
  func_8007E328(*(s32 *)((s8 *)temp_s0 + 0));
  *(s32 *)((s8 *)temp_s0 + 0) = 0;
  *(u8 *)((s8 *)temp_s0 + 4) = 0;
  *(u8 *)((s8 *)temp_s0 + 5) = 0;
}

