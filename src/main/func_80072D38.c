#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_8006089C(u32);
void func_80072B30(void *, u32);
void func_80072CC8(s32, u8, u8);
void func_80072E2C(char *, s32);
extern u8 D_8011EF21;

void func_80072D38(u8 *arg0, s32 *arg1) {
    register s32 var_s0;

    *(s8 *)(arg0 + 1) = 0;
    func_80072E2C((char *)arg0, 0);
    *(s8 *)(arg0 + 0x1C) = 0;
    *(s32 *)(arg0 + 8) = 0;
    *(s32 *)(arg0 + 0xC) = 0;
    *(s8 *)(arg0 + 0x10) = 5;
    *(u8 *)(arg0 + 0x1D) = D_8011EF21;
    *(s8 *)(arg0 + 3) = 0;
    *(s8 *)(arg0 + 4) = 0;
    func_80072B30(arg0 + 0x14, *arg1);
    *arg1 = func_8006089C(*arg1);
    for (var_s0 = 0; var_s0 < 4; var_s0++) {
        func_80072CC8((s32)arg0, var_s0, 1);
    }
}

