#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_80072610(u8);
void func_80072CC8(s32, u8, u8);
void func_80072E2C(char *, int);
void func_800736E0(u8 *, u8, u8);
extern s32 *D_8011FC70;
void func_800726A4(u8 *arg0, u8 arg1)
{
  register s32 var_s0;
  register s32 temp_s1;
  register s32 var_s2;
  func_80072E2C((char *) (*D_8011FC70 + (arg1 * 0x24)), 0);
  var_s0 = 0;
  if (var_s0 < arg0[4])
  {
    do
    {
      temp_s1 = *D_8011FC70 + var_s0 * 0x24;
      func_80072CC8(temp_s1, arg1, 0);
      var_s0++;
    } while (var_s0 < arg0[4]);
  }
  func_800736E0(arg0 + 8, arg1, 0);
  switch (arg0[5])
  {
  case 1:
    if (arg0[0x30] == arg1)
      *(s8 *) (arg0 + 0x31) = 1;
    break;
  case 2:
    var_s2 = 0;
    if (var_s2 < arg0[4])
    {
      do
      {
        if (*(u8 *) (*D_8011FC70 + var_s2 * 0x24 + 0x1D) == arg1)
          func_80072610(var_s2);
        var_s2++;
      } while (var_s2 < arg0[4]);
    }
    break;
  }
}

