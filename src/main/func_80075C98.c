#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern void func_80075A84(u8, s32);
extern void func_80083560(u8 *, void *);

void func_80075C98(s32 arg0) {
    register s32 var_s0;
    register u16 var_s1;
    register u16 var_s2;

    var_s0 = arg0;
    var_s2 = 0;
    for (var_s1 = 0; var_s1 < 0x100; var_s1++) {
        *(s32 *)((s8 *)(arg0 + var_s1 * 4) + 0xDC00) = arg0;
        if ((!(var_s1 & 0x80) || (var_s1 & 9)) && (!(var_s1 & 0x10) || (var_s1 & 3)) && (!(var_s1 & 0x40) || (var_s1 & 0xC)) && (!(var_s1 & 0x20) || (var_s1 & 6))) {
            *(s32 *)((s8 *)(arg0 + var_s1 * 4) + 0xDC00) = var_s0;
            func_80075A84(var_s1, var_s0);
            var_s0 += 0x80;
            var_s2 = var_s2 + 1;
        }
    }
    if (var_s2 >= 0xC9) {
        func_80083560("CubeTiles:Init() more then 161 tiles", "cubetiles.c");
    }
}

