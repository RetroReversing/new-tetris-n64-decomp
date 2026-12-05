#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern f64 D_800E12D0;
f32 func_800B7B40(f32);
f32 func_800B81D0(f32);

void func_800B036C(f32 *m, f32 a, f32 b, f32 c) {
    f32 s0, c0, s1, c1, s2, c2;

    a = (f32)((f64)a * D_800E12D0);
    b = (f32)((f64)b * D_800E12D0);
    c = (f32)((f64)c * D_800E12D0);
    s0 = func_800B81D0(a);
    s1 = func_800B81D0(b);
    s2 = func_800B81D0(c);
    c0 = func_800B7B40(a);
    c1 = func_800B7B40(b);
    c2 = func_800B7B40(c);
    m[0] = s0*s2 + c0*c1*c2;
    m[4] = -s0*c2 + c0*c1*s2;
    m[8] = c0*s1;
    m[1] = s1*c2;
    m[5] = s1*s2;
    m[9] = -c1;
    m[2] = -c0*s2 + s0*c1*c2;
    m[6] = c0*c2 + s0*c1*s2;
    m[10] = s0*s1;
}

