#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern u8 D_800C55B0[];
extern u8 D_800C55B8[];
extern u8 D_800C55CC[];
extern u8 D_800C55CD[];
extern s8 D_800C55F4[];
extern s8 D_800C5644[];

s32 func_8003F4F4(s8 (*arg0)[4], u8 arg1, u8 arg2, u8 arg3) {
    register u8 var_t0, var_t1, var_t2, var_t3, var_t4;
    var_t4 = 0;

    if (arg1 == 0) {
        if (D_800C55B0[arg3] == arg2) {
            var_t2 = 0;
            while (var_t2 < 4) {
                var_t1 = 0;
                while (var_t1 < 4) {
                    if (arg0[var_t1][var_t2] != -1 &&
                        arg0[var_t1][var_t2] != D_800C55F4[arg3 * 16 + var_t2 * 4 + var_t1]) {
                        return var_t4;
                    }
                    var_t1++;
                }
                var_t2++;
            }
            var_t4 = 1;
        }
    } else if (D_800C55B8[arg3] & arg2) {
        var_t4 = 0;
        if (D_800C55CC[arg3 * 2 + 1] >= (var_t0 = D_800C55CC[arg3 * 2])) {
            do {
                var_t2 = 0;
                var_t3 = 1;
                while (var_t2 < 4) {
                    var_t1 = 0;
                    while (var_t1 < 4) {
                        if (arg0[var_t1][var_t2] != -1 &&
                            arg0[var_t1][var_t2] != D_800C5644[var_t0 * 16 + var_t2 * 4 + var_t1]) {
                            var_t3 = 0;
                            break;
                        }
                        var_t1++;
                    }
                    if (!var_t3) break;
                    var_t2++;
                }
                if (var_t3) var_t4++;
                var_t0++;
            } while (D_800C55CD[arg3 * 2] >= var_t0);
        }
    }
    return var_t4;
}

