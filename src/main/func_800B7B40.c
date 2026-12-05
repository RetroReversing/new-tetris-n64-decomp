#include "decompdecomp_sync_09ca221c940d329adefd.h"
#line 1 "func.c"
extern f64 D_800E14E0[5];
extern f64 D_800E1508;
extern f64 D_800E1510;
extern f64 D_800E1518;
extern f32 D_800E1520;
extern f32 D_800E1790[];

f32 func_800B7B40(f32 arg0) {
    f64 xd, x2, p, y, r;
    s32 ix, e, n;
    ix = *(s32 *)&arg0; e = (ix >> 22) & 0x1FF;
    if (e < 0xFF) {
        xd = (f64) arg0;
        if (e >= 0xE6) {
            x2 = xd * xd;
            p = ((D_800E14E0[4]*x2 + D_800E14E0[3])*x2 + D_800E14E0[2])*x2 + D_800E14E0[1];
            return (f32) (xd*x2*p + xd);
        }
        return arg0;
    }
    if (e < 0x136) {
        xd = (f64) arg0;
        y = xd * D_800E1508;
        if (y >= 0.0) { n = (s32)(y + 0.5); } else { n = (s32)(y - 0.5); }
        xd -= n * D_800E1510;
        xd -= n * D_800E1518;
        x2 = xd * xd;
        p = ((D_800E14E0[4]*x2 + D_800E14E0[3])*x2 + D_800E14E0[2])*x2 + D_800E14E0[1];
        r = xd*x2*p + xd;
        if (!(n & 1)) { return (f32) r; }
        return -(f32) r;
    }
    if (arg0 != arg0) { return D_800E1790[0]; }
    return D_800E1520;
}

