#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_8004A34C();
s32 func_80080EC8(s32 *, s32 *, s32, s32);
s32 func_800ABFF0(s32, s32 *, s32);
s32 osWritebackDCacheAll();
extern s8 D_800CFD4C;
extern s32 D_800D0600;
extern volatile s32 D_8011FCA8;
void func_800746C0(s32 arg0, s32 *arg1, unsigned int arg2)
{
  s32 sp4C;
  u8 sp40[0xC];
  u8 sp30[0x10];
  u8 sp28[0x8];
  s32 sp24;
  s32 sp20;
  s32 sp1C;
  s32 sp18;
  D_800CFD4C = 0;
  D_8011FCA8 = 0;
  if (D_800D0600 != 0)
  {
    loop_1:
    if (D_8011FCA8 != 0x1E)
    {
      D_8011FCA8 += 1;
      if (D_800D0600 != 0)
      {
        goto loop_1;
      }
    }

  }
  D_800D0600 = 1;
  osWritebackDCacheAll();
  func_800ABFF0(arg0, sp40, 2);
  func_800ABFF0((arg0 + (arg2 << 2)) + 2, sp30, 4);
  func_800ABFF0((arg0 + ((arg2 + 1) << 2)) + 2, sp30 + 8, 4);
  func_800ABFF0(((*((s32 *) (((char *) sp30) + 0))) + arg0) + 4, sp28, 4);
  func_800ABFF0((*((s32 *) (((char *) sp30) + 0))) + arg0, &sp20, 4);
  sp4C = (*((s32 *) (((char *) sp30) + 8))) - (*((s32 *) (((char *) sp30) + 0)));
  sp18 = 0x80000400;
  if ((sp20 & 0xFF) == 0x53)
  {
    func_800ABFF0((*((s32 *) (((char *) sp30) + 0))) + arg0, (s32 *) 0x80000400, sp4C);
    func_80080EC8(arg1, &sp1C, sp18 + 8, sp4C - 8);
  }
  else
  {
    func_800ABFF0(((*((s32 *) (((char *) sp30) + 0))) + arg0) + 8, arg1, sp4C - 8);
  }
  D_800D0600 = 0;
  osWritebackDCacheAll();
  func_8004A34C();
  D_800CFD4C = 1;
}


