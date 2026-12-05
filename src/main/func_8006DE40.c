#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
u8 func_80050714(void *);
void func_80050800(s32 *, s32);
void func_8006E64C(s32, s32);
void func_8006E940(void *, s32, s32, s32);
extern u8 *D_8011FBD0;
extern u8 *D_800D0110[];

void func_8006DE40(s32 arg0, s32 arg1, u8 arg2) {
    register u8 *temp_s0;
    if (arg0 < 0 || arg0 >= 0xA || arg1 < 0 || arg1 >= 0x14) {
        return;
    }
    temp_s0 = *(u8 **)((u8 *)D_8011FBD0 + (arg0 + arg1 * 0xA) * 4 + 4);
    temp_s0[1] = arg2;
    temp_s0[2] = func_80050714(D_8011FBD0 + 0x1608);
    func_80050800((s32 *)(D_8011FBD0 + 0x1608), temp_s0[2]);
    temp_s0[0] &= ~2;
    func_8006E940(temp_s0 + 8, arg0, arg1, *(s32 *)((u8 *)D_800D0110[arg2] + 0x18));
    func_8006E64C(arg0, arg1);
}

