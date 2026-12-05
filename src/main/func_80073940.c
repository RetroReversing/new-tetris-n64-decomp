#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_8004A5A0(s32 arg0, s32 arg1, s32 arg2);
void func_80073130(u8 *arg0, u8 arg1);
void func_800736E0(u8 *arg0, u8 arg1, u8 arg2);
void func_800737FC(void *arg0);
s32 func_8007E03C(s32 arg0);
extern u8 D_8011EF20;
extern char D_800DDAA0[];
extern char D_800DDAB8[];
extern char D_800DDAC4[];
extern char D_800DDADC[];

void func_80073940(u8 *arg0)
{
  register u8 temp_s0;
  register s32 var_s1;

  temp_s0 = D_8011EF20;
  if ((s32)temp_s0 < 3) {
    *(u8 *)(arg0 + 4) = D_8011EF20;
  } else {
    *(u8 *)(arg0 + 4) = 4;
  }
  *(s32 *)arg0 = func_8007E03C(*(u8 *)(arg0 + 4) * 0xC);
  var_s1 = 0;
  while (var_s1 < (s32)*(u8 *)(arg0 + 4))
  {
    func_80073130((u8 *)(*(s32 *)arg0 + var_s1 * 0xC), (u8)var_s1);
    var_s1++;
  }
  switch (*(u8 *)(arg0 + 4)) {
  case 1:
  case 2:
    break;
  case 3:
    func_8004A5A0((s32)D_800DDAA0, (s32)D_800DDAB8, 0x18F);
    break;
  case 4:
    func_800737FC(arg0);
    break;
  default:
    func_8004A5A0((s32)D_800DDAC4, (s32)D_800DDADC, 0x197);
    break;
  }
  if (temp_s0 == 3) {
    func_800736E0(arg0, 3, 0);
  }
}

