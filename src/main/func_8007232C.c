#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern u8 D_8011EF20;
extern s32 *D_8011FC70;
void func_8007232C(void)
{
  register s32 var_a0;
  register s32 i;
  register s32 count;
  s32 sp0;

  var_a0 = (s32) D_8011FC70;
  i = 0;
  count = 0;
  while (i < D_8011EF20) {
    if ((*(u8 *)((u8 *)*D_8011FC70 + i * 0x24)) != 0) {
      count++;
    }
    i++;
  }
}

