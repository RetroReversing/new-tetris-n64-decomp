#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern void *D_800D3190;
s32 func_8007E4A4(void)
{
  register void *var_a0;
  register s32 var_a1;
  var_a0 = D_800D3190;
  var_a1 = 0;
  if (var_a0 != NULL)
  {
    do
    {
      if ((*((s32 *) (((s8 *) var_a0) + 0))) == 0)
      {
        var_a1 = (var_a1 + (*((s32 *) (((s8 *) var_a0) + 4)))) - ((0, 0x10));
      }
      var_a0 = *((s32 **) (((s8 *) var_a0) + 8));
    }
    while (var_a0 != NULL);
  }
  return var_a1;
}


