#include "decompdecomp_sync_b63d8b737a7a7172e80c.h"
#line 1 "func.c"
void func_800B3BFC();
extern char D_800DFA04[];
extern char D_800DFA1C[];
extern f64 D_800DFB10;
extern f64 D_800DFB18;
extern f64 D_800DFB20;

f32 func_8008BE18(u16 arg0) {
    f32 sp1C;

    if ((s32) arg0 <= 0) {
        return 0.0f;
    }
    sp1C = (f32) ((D_800DFB10 / (f64) (f32) (0xDA7A68 / (s32) arg0) * D_800DFB18) / D_800DFB20);
    if ((f64) sp1C >= 2.0) {
        func_800B3BFC(&D_800DFA04, (f64) sp1C);
        sp1C = 1.0f;
    }
    if ((f64) sp1C < 0.0) {
        sp1C = (f32) ((f64) sp1C * -1.0);
        func_800B3BFC(&D_800DFA1C);
    }
    return sp1C;
}

