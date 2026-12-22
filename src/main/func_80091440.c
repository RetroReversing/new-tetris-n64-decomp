#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void *func_8008A5C8(s32, s32, u8);
void func_8009DDF4(s32);
s32 func_800A35EC(s32, s32);
extern s32 D_800D3988;
extern s32 D_800D3D20;
extern u8 D_800D3D94;
extern s32 D_801235B0;
struct R { char p0[0x10]; s32 m10; s32 m14; s32 m18; s32 m1c; char p20[4]; u16 m24; char p26[0x12]; };
s32 func_80091440(void *arg0, s32 arg1, s32 *arg2)
{
  s32 filler;
  s32 sp28;
  s32 sp24;
  register struct R *temp_s0;
  temp_s0 = *((s32 **) (((char *) arg0) + 0x124));
  func_800A35EC(0, 0xFF);
  if (D_800D3D94 != 0)
  {
    func_8008A5C8((s32) (&D_801235B0), (s32) (&D_800D3988), 3U);
    return arg1;
  }
  if ((*((s32 *) (((char *) arg0) + 0x114))) == 0)
  {
    func_8009DDF4((s32) arg0);
    if (D_800D3D20 != 0)
    {
      D_800D3D20 = 0;
    }
  }
  sp28 = 0;
  if ((temp_s0->m24 & 0x8000) != 0x8000)
  {
 do { loop_0: { if (!(temp_s0[sp28].m24 & 8)) { do { temp_s0[sp28].m1c = 0xA0; temp_s0[sp28].m10 = 0xFF; temp_s0[sp28].m14 = 0xFF; temp_s0[sp28].m18 = 0xFF; } while (0); } sp28 = sp28 + 1; } if ((temp_s0[sp28].m24 & 0x8000) != 0x8000) { goto loop_0; } } while (0);
  }
  sp24 = sp28 - 1;
  temp_s0[arg1].m1c = 0xA0;
  temp_s0[arg1].m10 = 0xFF;
  temp_s0[arg1].m14 = 0xFF;
  temp_s0[arg1].m18 = 0xFF;
  *arg2 = arg1;
  sp28 = arg1 - 1;
  if (sp28 >= 0)
  {
    do
    {
      if (sp28 == 0)
      {
        sp28 = sp24;
      }
      if (temp_s0[sp28].m24 & 8)
      {
        if (temp_s0[sp28].m24 & 0x200)
        {
          func_8008A5C8((s32) (&D_801235B0), (s32) (&D_800D3988), 1U);
          return sp28;
        }
      }
      else
      {
        func_8008A5C8((s32) (&D_801235B0), (s32) (&D_800D3988), 1U);
        return sp28;
      }
      sp28 -= 1;
    }
    while (sp28 >= 0);
  }
  return arg1;
}

