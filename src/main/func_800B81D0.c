#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern f64 D_800E1530[5];
extern f64 D_800E1558;
extern f64 D_800E1560;
extern f64 D_800E1568;
extern f32 D_800E1570;
extern f32 D_800E1790[];

f32 func_800B81D0(f32 arg0) {
    f64 xd, x2, p, y, r;
    f32 af;
    s32 ix, e, n;

    ix = *(s32 *)&arg0; e = (ix >> 22) & 0x1FF;
    if (e < 0x136) {
        if (arg0 > 0.0f) { af = arg0; } else { af = -arg0; }
        xd = (f64) af;
        y = xd * D_800E1558 + 0.5;
        if (y >= 0.0) { n = (s32)(y + 0.5); } else { n = (s32)(y - 0.5); }
        y = (f64) n - 0.5;
        xd -= y * D_800E1560;
        xd -= y * D_800E1568;
        x2 = xd * xd;
        p = ((D_800E1530[4]*x2 + D_800E1530[3])*x2 + D_800E1530[2])*x2 + D_800E1530[1];
        r = xd*x2*p + xd;
        if (!(n & 1)) { return (f32) r; }
        return -(f32) r;
    }
    if (arg0 != arg0) { return D_800E1790[0]; }
    return D_800E1570;
}

