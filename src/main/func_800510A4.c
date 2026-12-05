#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_800510A4(u8 *arg0)
{
  register s32 var_a1;
  register s32 var_a2;

  var_a2 = 0;
  for (var_a1 = 0; var_a1 < arg0[5]; var_a1++)
  {
    if ((*(*((u8 **) ((char *)((u32 *)arg0 + var_a1) + 0xE12C)))) != 0)
    {
      var_a2 += 1;
    }
  }
  return var_a2;
}

