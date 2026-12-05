#include "decompdecomp_sync_b63d8b737a7a7172e80c.h"
#line 1 "func.c"
void func_800B3BFC();
extern char D_800DF9D8[];
extern char D_800DF9F0[];
extern f64 D_800DFAF8;
extern f64 D_800DFB00;
extern f64 D_800DFB08;

f32 func_8008BCD8(s16 arg0) {
    f32 sp1C;

    if (arg0 <= 0) {
        return 0.0f;
    }
    sp1C = (f32) ((D_800DFAF8 / (f64) (f32) (0xDA7A68 / arg0) * D_800DFB00) / D_800DFB08);
    if ((f64) sp1C >= 2.0) {
        func_800B3BFC(&D_800DF9D8, (f64) sp1C);
        sp1C = 1.0f;
    }
    if ((f64) sp1C < 0.0) {
        sp1C = (f32) ((f64) sp1C * -1.0);
        func_800B3BFC(&D_800DF9F0);
    }
    return sp1C;
}

