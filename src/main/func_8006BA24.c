#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_80070860(void *, void *, int);
extern u8 D_800CFFFC[];
struct Table { s32 state; void *entries[1]; };
extern struct Table *D_8011FBD0;
void func_8006BA24(S_func_8006BA24_arg0 *arg0, s16 arg1, s32 arg2)
{
  register s32 var_s0;
  register s8 temp_s1;
  register void **var_s2;
  arg0->unk_00 = 1;
  arg0->unk_01 = 0;
  arg0->unk_02 = arg1;
  arg0->unk_03 = 10;
  arg0->unk_04 = -1;
  for (var_s0 = 0; var_s0 < 4; var_s0++)
  {
    if (((s8 *) arg2)[(var_s0 * 2) + 0x16] == arg1)
    {
      arg0->unk_00 = 0;
      temp_s1 = ((s8 *) arg2)[(var_s0 * 2) + 0x15];
      if (temp_s1 < arg0->unk_03)
      {
        arg0->unk_03 = temp_s1;
      }
      if (arg0->unk_04 < temp_s1)
      {
        arg0->unk_04 = temp_s1;
      }
    }
  }

  if (arg0->unk_00 == 0)
  {
    if (0)
    {
    }
    arg0->unk_01 = 0;
    arg0->unk_06 = (s16) ((arg0->unk_03 << 8) + 0x80);
    arg0->unk_0A = (s16) (((-0x100) - arg0->unk_06) / 30);
    arg0->unk_0E = arg0->unk_03;
    arg0->unk_10 = 1;
    arg0->unk_12 = 0;
    arg0->unk_08 = (s16) ((arg0->unk_04 << 8) + 0x80);
    arg0->unk_0C = (s16) ((0xA00 - arg0->unk_08) / 30);
    arg0->unk_0F = arg0->unk_04;
    arg0->unk_11 = 1;
    arg0->unk_13 = 0;
    var_s2 = &D_8011FBD0->entries[arg0->unk_03 + (arg0->unk_02 * 0xA)];
    var_s0 = arg0->unk_03;
    if (arg0->unk_04 >= var_s0)
    {
      do
      {
        func_80070860((*((s32 *) (((s8 *) (*var_s2)) + 0xC))) + 0x28, D_800CFFFC, 8);
        var_s0++;
        var_s2++;
      }
      while (arg0->unk_04 >= var_s0);
    }
  }
}


