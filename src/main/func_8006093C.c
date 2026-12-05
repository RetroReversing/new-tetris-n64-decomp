#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
f32 func_800B7B40(f32);                             /* extern */
extern f32 D_800DD2C0;
extern u16 D_8011F270[];

void func_8006093C(void) {
    register u32 var_s0;
    register f32 temp;

    var_s0 = 0;
    if (0U < 0x400U) {
        for (; var_s0 < 1024U; var_s0++) {
            temp = ((f32) var_s0 * 3.1415927f) / 512.0f;
            D_8011F270[var_s0] = (s32)(func_800B7B40(temp) * 16384.0f);
        }
    }
}

