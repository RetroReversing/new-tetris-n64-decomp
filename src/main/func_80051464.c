#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_80050E60(s32, s32);
s32 func_800510A4(u8 *);
void func_80051164(u8 *, s32, s32);
s32 func_800511EC(u8 *);
void func_80051320(s32, u8);
void func_800513BC(u8 *);
void func_800B3BFC(s32 *);
extern char D_800DCAD8[];
void func_80051464(u8 *volatile arg0)
{
  register u32 var_s0;
  register u32 temp_s1;
  register u8 *temp_s2;
  register s32 var_s3;
  temp_s1 = *(arg0 + 5);
  var_s0 = 0;
  while (var_s0 < temp_s1)
  {
    temp_s2 = (u8 *) *((s32 **) ((char *) arg0 + (var_s0 << 2) + 0xE12C));
    if (temp_s2[2] != 0)
      func_80051320((s32) arg0, var_s0);
    var_s0++;
  }
  if (temp_s1 >= 2)
    func_800513BC(arg0);
  if (func_800511EC(arg0) != 0)
  {
    var_s3 = 0;
    while (var_s3 < (s32) *(arg0 + 5))
    {
      if (((u8 *) *((s32 **) ((char *) arg0 + (var_s3 << 2) + 0xE12C)))[2] != 0)
      {
        if (func_80050E60((s32) arg0, var_s3) != 0)
          func_80051164(arg0, var_s3, 0);
        else
          func_80051164(arg0, var_s3, 1);
      }
      var_s3++;
    }
  }
  if (func_800510A4(arg0) == 0)
  {
    func_800B3BFC(&D_800DCAD8);
    *(s8 *) (arg0 + 0) = 1;
    *(s8 *) (arg0 + 1) = 2;
  }
}

