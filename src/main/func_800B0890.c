#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_800B0890(f32 *arg0, f32 *arg1, f32 *arg2) {
    char *var_a0;
    char *var_v0;
    char *var_v1;
    f32 var_fv0;
    s16 var_a1;
    s16 var_a3;
    s16 var_t0;

    var_v0 = arg0;
    var_v1 = arg1;
    var_a3 = 3;
    do {
        var_a0 = arg2;
        var_a1 = 3;
loop_2:
        var_fv0 = 0.0f;
        var_t0 = 3;
loop_3:
        var_t0 -= 1;
        var_fv0 += (*(f32 *)var_v1 * *(f32 *)var_a0);
        var_v1 += 4;
        var_a0 += 0xC;
        if (var_t0 != 0) {
            goto loop_3;
        }
        *(f32 *)var_v0 = var_fv0;
        var_a1 -= 1;
        var_v0 += 4;
        var_v1 -= 0xC;
        var_a0 -= 0x20;
        if (var_a1 != 0) {
            goto loop_2;
        }
        var_a3 -= 1;
        var_v1 += 0xC;
    } while (var_a3 != 0);
}

