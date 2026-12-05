#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_8004A5A0(s32 *, s32 *, s32);
s32 func_80050520(u32);
s32 func_8005061C(u32);
s32 func_8005447C(s32);
s32 func_800636C0();
s32 func_8006CF08(s32 *, s32 *);
s32 func_80072A84();
extern void *D_8011FC70;
void func_80051F30(u8 *arg0)
{
  register u32 var_s0;
  if (arg0[2] == 0) {
    func_8004A5A0("oops", "game.c", 0x352);
  }
  if (arg0[0] != 1) {
    func_800636C0();
    D_8011FC70 = arg0 + 0xE0E8;
    func_80072A84();
    func_8006CF08("BEFORE", "TETBREND");
    for (var_s0 = 0; var_s0 < arg0[5]; var_s0++) {
      func_8006CF08("BEFORE", "GSETGP");
      func_80050520(var_s0);
      func_8006CF08("BEFORE", "PSETGP");
      func_8005061C(var_s0);
      func_8006CF08("BEFORE", "TRENDER");
      func_8005447C(*(s32 *)(arg0 + 0xE12C + var_s0 * 4));
    }
    func_8006CF08("BEFORE", "TAREND");
    func_8006CF08("BEFORE", "TAFTEREND");
  }
}

