#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_80081000();
s32 func_80081044();
s32 func_80081490();
s32 func_80081530();
s32 func_800815A8();
s32 func_80081C74();
s32 func_80081CC8();
extern u32 D_800D32D0;
extern char D_80120230[];

s32 func_80081A68(void) {
    s32 sp44;
    s32 sp40;
    s32 sp3C;
    u8 sp[16];
    register u32 var_s0;
    register s32 var_s1;

    sp44 = 1;
    var_s1 = func_80081490();
    sp44 &= var_s1;
    var_s1 = func_80081530();
    sp44 &= var_s1;
    if (sp44 != 1) {
        return -1;
    }
    sp40 = 0;
    do {
        sp[sp40] = (u8) sp40;
    } while (++sp40 < 16);
    sp44 &= 1;
    if (sp44 == 1) {
        sp3C = func_80081044(0, 0, 0);
        var_s1 = func_80081000();
        sp3C = func_80081044(sp3C, var_s1, 0xC8);
        if (sp3C == 0xFC1C43C4) {
            var_s1 = 1;
        } else {
            var_s1 = 0;
        }
        sp44 &= var_s1;
    }
    if (sp44 == 1) {
        if (func_80081C74() == 0) {
            var_s1 = 1;
        } else {
            var_s1 = 0;
        }
        sp44 &= var_s1;
    }
    if (sp44 == 1) {
        for (var_s0 = 0; var_s0 < D_800D32D0; var_s0++) {
            ((s32 *) D_80120230)[var_s0] = var_s0 - 3;
        }
        if (func_80081CC8(D_80120230) == 0) {
            var_s1 = 1;
        } else {
            var_s1 = 0;
        }
        sp44 &= var_s1;
    }
    if (sp44 == 1) {
        var_s1 = func_800815A8();
        sp44 &= var_s1;
    }
    if (sp44 == 1) {
        var_s1 = 0;
    } else {
        var_s1 = -1;
    }
    return var_s1;
}
