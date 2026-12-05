#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct {
    s32 f0;
    s16 f4;
    s16 f6;
    u8 f8;
    u8 f9;
} S0;

typedef struct {
    u8 *f0;
    u8 f4[2];
    u16 f6;
} S1;

void *func_8007E03C(s32);

s32 func_80075480(S0 *arg0, S1 *arg1, S1 *arg2) {
    register s32 temp_s0;
    register s32 var_s1;
    register s32 var_s2;
    register u8 *var_s3;
    register u8 *var_s4;
    register u8 *var_s5;
    register s32 temp_s6;
    register s32 temp_s7;
    s32 sp3C;
    u16 sp3A;

    arg0->f4 = arg1->f6;
    arg0->f6 = arg2->f6;
    temp_s0 = arg0->f4 * arg0->f6 * arg0->f9;
    arg0->f0 = (s32)func_8007E03C(temp_s0);
    var_s3 = (u8 *)arg0->f0;
    var_s5 = arg2->f0;
    for (var_s2 = 0; var_s2 < arg2->f6; var_s2++) {
        var_s4 = arg1->f0;
        var_s1 = 0;
        while (var_s1 < arg1->f6) {
            temp_s6 = (0xFF - var_s4[0]) * var_s5[0] / 255;
            temp_s7 = (0xFF - var_s4[1]) * var_s5[1] / 255;
            sp3C = (0xFF - var_s4[2]) * var_s5[2] / 255;
            var_s1++;
            var_s3 += 2;
            var_s4 += 3;
            temp_s6 += var_s4[-3];
            temp_s7 += var_s4[-2];
            sp3C += var_s4[-1];
            sp3A = (((u32)temp_s6 >> 3) << 0xB) | (((u32)temp_s7 >> 3) << 6) | (((u32)sp3C >> 3) * 2) | 1;
            *(u16 *)(var_s3 - 2) = sp3A;
        }
        var_s5 += 3;
    }
    return 0;
}

