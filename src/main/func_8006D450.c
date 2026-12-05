#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_80050800(s32, u8);
s32 func_80050840(s32, u8);
extern s32 D_8011FBD0;
void func_8006D450(void *arg0, void *arg1)
{
  register void *var_s0;
  register s32 temp_s0;
  temp_s0 = *((u8 *) (((s8 *) arg0) + 2));
  if ((*((u8 *) (((s8 *) arg1) + 2))) != ((0, temp_s0)))
  {
    do
    {
      var_s0 = arg1;
    }
    while (0);
    do
    {
      func_80050840(D_8011FBD0 + 0x1608, *((u8 *) (((s8 *) var_s0) + 2)));
      *((u8 *) (((s8 *) var_s0) + 2)) = temp_s0;
      func_80050800(D_8011FBD0 + 0x1608, temp_s0);
      var_s0 = *((s32 **) (((s8 *) var_s0) + 4));
    }
    while (var_s0 != arg1);
    var_s0 = *((s32 *) (((s8 *) arg1) + 4));
    *((s32 *) (((s8 *) arg1) + 4)) = (s32) (*((s32 *) (((s8 *) arg0) + 4)));
    *((s32 *) (((s8 *) arg0) + 4)) = var_s0;
  }
}


