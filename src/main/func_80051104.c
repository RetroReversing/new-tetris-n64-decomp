#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern u8 D_8011EF20;
s32 func_80051104(s32 arg0)
{
  register u32 var_a1;
  register s32 var_a2;
  register u32 var_a3;

  var_a3 = D_8011EF20;
  var_a2 = 0;
  for (var_a1 = 0; var_a1 < var_a3; var_a1++)
  {
    if (*((u8 *)((char *)(*((s32 **)((char *)((u32 *)arg0 + var_a1) + 0xE12C))) + 2)))
    {
      var_a2 += 1;
    }
  }
  return var_a2;
}

