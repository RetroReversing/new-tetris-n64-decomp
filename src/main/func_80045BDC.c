#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_8004A34C(void);
void func_80077408(void *, s32);
void *func_8007E03C(s32);
void func_80083560(u8 *, void *);
extern void *D_800C5E10;
extern u8 D_800E1F6E;
extern u8 D_800E1F6F;
void func_80045BDC(s8 arg0)
{
  register u8 *temp_s0;
  func_8004A34C();
  D_800C5E10 = func_8007E03C(0xFC);
  temp_s0 = D_800C5E10;
  if (temp_s0 == NULL)
  {
    func_80083560("Not enough memory", "for WonderAnim");
  }
  *(s32 *)(temp_s0 + 8) = 0;
  func_80077408(temp_s0 + 0xC, 8);
  func_80077408(temp_s0 + 0x84, 9);
  if (arg0 == -1)
  {
    *(s8 *)(temp_s0 + 0) = 0xE;
    *(s8 *)(temp_s0 + 1) = 0;
  }
  else
  {
    *(s8 *)(temp_s0 + 0) = 1;
    *(s8 *)(temp_s0 + 1) = arg0;
  }
  D_800E1F6E = 0xFF;
  D_800E1F6F = 0;
}
