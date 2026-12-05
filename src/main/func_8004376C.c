#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern u8 *D_800C5E04;
extern s8 D_800E1F55;
extern s32 D_8011EB2C[];
extern u8 D_8011EF30[];
extern s32 D_8011F210;
void func_8004376C(void)
{
  if (D_800C5E04 != NULL)
  {
    if (((s32) D_8011F210) != ((s32) (((*D_800C5E04 * 0xB8) + D_8011EF30))))
    {
      D_800E1F55 = -1;
      return;
    }
    D_800E1F55 = *((u8 *) (((s8 *) (*((s32 **) (((s8 *) D_8011EB2C[*D_800C5E04]) + 0x674C)))) + 0x15));
  }
}

