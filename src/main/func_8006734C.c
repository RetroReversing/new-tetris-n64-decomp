#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void *func_8008A5C8(s32, s32, u8);
s32 func_80066ED4(void *, s32, s32, s8);
extern s32 D_800D3A90;
extern s32 D_801235B0;
void func_8006734C(void *arg0, s8 arg1)
{
  register s32 var_s0;
  register s32 var_s1;
  if ((*((u8 *) (((char *) arg0) + 0xE))) == 0)
  {
 do { var_s0 = func_80066ED4(arg0, 0, 0, arg1) & 0xFF; } while (0);
    if (arg1 == (-1))
    {
      if (var_s0 == 0)
      {
        var_s1 = func_80066ED4(arg0, 0, 1, arg1) & 0xFF;
        var_s0 = (var_s0 | var_s1) & 0xFF;
      }
      if (var_s0 == 0)
      {
        var_s1 = func_80066ED4(arg0, -1, 0, arg1) & 0xFF;
        var_s0 = (var_s0 | var_s1) & 0xFF;
      }
      if (var_s0 == 0)
      {
        var_s1 = func_80066ED4(arg0, 1, 0, arg1) & 0xFF;
        var_s0 = (var_s0 | var_s1) & 0xFF;
      }
      if (var_s0 == 0)
      {
        var_s1 = func_80066ED4(arg0, 0, -1, arg1) & 0xFF;
        var_s0 = (var_s0 | var_s1) & 0xFF;
      }
    }
    else
    {
      if (var_s0 == 0)
      {
        var_s1 = func_80066ED4(arg0, 0, 1, arg1) & 0xFF;
        var_s0 = (var_s0 | var_s1) & 0xFF;
      }
      if (var_s0 == 0)
      {
        var_s1 = func_80066ED4(arg0, 1, 0, arg1) & 0xFF;
        var_s0 = (var_s0 | var_s1) & 0xFF;
      }
      if (var_s0 == 0)
      {
        var_s1 = func_80066ED4(arg0, -1, 0, arg1) & 0xFF;
        var_s0 = (var_s0 | var_s1) & 0xFF;
      }
      if (var_s0 == 0)
      {
        var_s1 = func_80066ED4(arg0, 0, -1, arg1) & 0xFF;
        var_s0 = (var_s0 | var_s1) & 0xFF;
      }
    }
    if (var_s0 != 0)
    {
      if (arg1 == (-1))
      {
        *((s16 *) (((char *) arg0) + 0xC)) = -0x1000;
        *((u8 *) (((char *) arg0) + 0xE)) = 4;
      }
      else
      {
        *((s16 *) (((char *) arg0) + 0xC)) = 0x1000;
        *((u8 *) (((char *) arg0) + 0xE)) = 4;
      }
      func_8008A5C8((s32) (&D_801235B0), (s32) (&D_800D3A90), 0);
      *((u8 *) (((char *) arg0) + 2)) &= ~8;
      *((u8 *) (((char *) arg0) + 2)) &= ~0x10;
    }
  }
}

