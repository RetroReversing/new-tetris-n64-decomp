#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_800412E0(u8 *);
s32 func_800413C0(u8, u8, u8, s32);
s32 func_800416CC(u8, u8, u8);
s32 func_80041810(u8, s8, u8);
s32 func_80041B48(s8, s8, s32 *, u8 *, s32 *);
s32 func_8003DDA8(u8 arg0, s8 arg1, u8 arg2)
{
  register s8 var_s0;
  register s8 var_s1;
  register char var_s2;
  register s8 var_s3;
  u8 sp33;
  u8 sp32;
  u8 sp31;
  func_800412E0(&sp33);
  var_s2 = 0;
  var_s3 = arg1 - 1;
  if (var_s3 < (arg1 + 4))
  {
    loop_1:
    if ((func_80041810(arg0, var_s3, arg2) != 0) && (func_800416CC(arg0, var_s3, arg2) != 0))
    {
      func_800413C0(arg0, var_s3, arg2, 8);
      if ((var_s3 - 3) > 0)
      {
        var_s1 = var_s3 - 3;
      }
      else
      {
        var_s1 = 0;
      }
      if (var_s3 >= var_s1)
      {
        loop_7:
        if ((arg0 - 3) > 0)
        {
          var_s0 = arg0 - 3;
        }
        else
        {
          var_s0 = 0;
        }

        if (((s32) arg0) >= var_s0)
        {
          loop_11:
          if ((func_80041B48(var_s0, var_s1, (s32 *) (&sp33), &sp32, (s32 *) (&sp31)) != 0) && (sp32 == 4))
          {
            var_s2 = 1;
          }
          else
          {
            var_s0 += 1;
            if (((s32) arg0) >= var_s0)
            {
              goto loop_11;
            }
          }

        }
        if (var_s2 == 0)
        {
          var_s1 += 1;
          if (var_s3 >= var_s1)
          {
            goto loop_7;
          }
        }
      }
      func_800413C0(arg0, var_s3, arg2, 7);
      if (var_s2 == 0)
      {
        goto block_18;
      }
    }
    else
    {
      u8 sp30;
      block_18:
      var_s3 += 1;

      if (var_s3 < (arg1 + 4))
      {
        goto loop_1;
      }
    }

  }
  return var_s2 & 0xFF;
}

