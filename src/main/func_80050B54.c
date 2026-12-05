#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_8006AEBC(u8 *arg0, u8 arg1);
void func_8006F064(void *arg0, u8 arg1);
extern u8 D_8011EF20;

void func_80050B54(u8 *arg0, u8 arg1) {
    register s32 var_s0;

    var_s0 = 0;
    if (var_s0 < (s32)D_8011EF20) {
        do {
            *(u8 *)(*(u8 **)(arg0 + var_s0 * 4 + 0xE12C) + 0x844) = arg1;
            *(u8 *)(*(u8 **)(arg0 + var_s0 * 4 + 0xE12C) + 0x3BC6) = arg1;
            *(u8 *)(*(u8 **)(arg0 + var_s0 * 4 + 0xE12C) + 0x3BBA) = arg1;
            func_8006F064(*(u8 **)(arg0 + 0xE12C + var_s0 * 4) + 0x3BCC, arg1);
            *(u8 *)(*(u8 **)(arg0 + var_s0 * 4 + 0xE12C) + 0x5210) = arg1;
            *(u8 *)(*(u8 **)(arg0 + var_s0 * 4 + 0xE12C) + 0x5729) = arg1;
            *(u8 *)(*(u8 **)(arg0 + var_s0 * 4 + 0xE12C) + 0x5C58) = arg1;
            *(u8 *)(*(u8 **)(arg0 + var_s0 * 4 + 0xE12C) + 0x6171) = arg1;
            func_8006AEBC(*(u8 **)(arg0 + 0xE12C + var_s0 * 4) + 0x44C, arg1);
            var_s0++;
        } while (var_s0 < (s32)D_8011EF20);
    }
}

