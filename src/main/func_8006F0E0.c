#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_80083560();
extern void *D_8011FC00;
s32 *func_8006F0E0(void)
{
  register void *temp_s0;
  register s32 *var_s1;
  register s32 var_s2;
  temp_s0 = D_8011FC00;
  var_s2 = 0;
  var_s1 = *((s32 **) (((s8 *) temp_s0) + 0));
  if ((*var_s1 != 0) && (var_s2 < *((u8 *) (((s8 *) temp_s0) + 4))))
  {
    do {
      var_s1++;
      var_s2++;
    } while ((*var_s1 != 0) && (var_s2 < *((u8 *) (((s8 *) temp_s0) + 4))));
  }
  if ((*((u8 *) (((s8 *) temp_s0) + 4))) == var_s2)
  {
    func_80083560("FallingCubes_Alloc()", "Failed!");
  }
  *((u8 *) (((s8 *) temp_s0) + 5)) += 1;
  return var_s1;
}

