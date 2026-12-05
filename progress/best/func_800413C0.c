extern u32 func_80050714(void *);
extern void func_80050800(void *, s32);
extern void func_80050840(void *, s32);
extern char D_800C5CF0[];
extern u32 D_800E1F30;
extern void *D_8011FB70;
s32 func_800413C0(u8 arg0, u8 arg1, u8 arg2, u8 arg3)
{
  register s8 *temp_s0;
  register s8 var_s1;
  register s8 temp_s2;
  register s8 temp_s3;
  register void *temp_s4;
  register s32 var_s5;
  if (((s32) (*((u8 *) (((s8 *) D_8011FB70) + 0x13)))) >= 7)
  {
    return 0;
  }
  temp_s0 = (((*((u8 *) (((s8 *) D_8011FB70) + 0x13))) << 5) + (arg2 * 8)) + D_800C5CF0;
  for (var_s1 = 0; var_s1 < 4; var_s1++)
  {
    temp_s2 = temp_s0[var_s1] + arg0;
    temp_s3 = (*((s8 *) (((s8 *) (&temp_s0[var_s1])) + 4))) + arg1;
    if ((((temp_s2 < 0) || (temp_s2 >= 10)) || (temp_s3 < 0)) || (temp_s3 >= 20))
    {
      return 0;
    }
    if ((arg3 == 8) && ((*((u8 *) (D_800E1F30 + ((temp_s2 + (2 * (temp_s3 * 5))) * 3)))) != 7))
    {
      return 0;
    }
  }

  if (arg3 == 8)
  {
    var_s5 = func_80050714(D_800E1F30 + 0x258) & 0xFF;
    func_80050800(D_800E1F30 + 0x258, var_s5);
  }
  else
  {
 if (arg3 == 7) { temp_s2 = (*temp_s0) + arg0; temp_s3 = (*((s8 *) (((s8 *) temp_s0) + 4))) + arg1;
      func_80050840(D_800E1F30 + 0x258, *((u8 *) (((s8 *) (D_800E1F30 + ((temp_s2 + (temp_s3 * 10)) * (3 & 0xFFFFFFFFu)))) + 2)));
      var_s5 = 0;
    }
  }
  for (var_s1 = 0; var_s1 < 4; var_s1++)
  {
    temp_s3 = (*((s8 *) (((s8 *) (&temp_s0[var_s1])) + 4))) + arg1; temp_s2 = temp_s0[var_s1] + arg0;
    temp_s4 = (void *)(D_800E1F30); temp_s4 = (void *)((char *)temp_s4 + (s32)(((temp_s2 + (temp_s3 * 10)) * 3)));
    *((u8 *) temp_s4) = arg3;
    if (arg3 == 8)
    {
      *((u8 *) (((s8 *) temp_s4) + 1)) = *((u8 *) (((s8 *) D_8011FB70) + 0x13));
    }
    else
    {
      *((u8 *) (((s8 *) temp_s4) + 1)) = 7;
    }
    *((s8 *) (((s8 *) temp_s4) + 2)) = (s8) var_s5;
  }

  return 1;
}
