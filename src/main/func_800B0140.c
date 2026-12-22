#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
f32 func_800B7B40(f32);
f32 func_800B81D0(f32);

void func_800B0140(f32 *arg0, f32 *arg1, f32 arg2) {
    f32 w, s, half, x, y, z, xx, yy, zz, ww, xy, zw, xz, yw, yz, xw;

    arg2 *= 0.5f;
    w = func_800B81D0(arg2);
    s = func_800B7B40(arg2);
    x = arg1[0] * s;
    y = arg1[1] * s;
    z = arg1[2] * s;
    yy = y * y;
    zz = z * z;
    xw = 2.0 * x * w;
    yw = 2.0 * y * w;
    yz = 2.0 * y * z;
    xz = 2.0 * z * x;
    ww = w * w;
    xx = x * x;
    xy = 2.0 * x * y;
    zw = 2.0 * z * w;
    arg0[0] = ww + xx - yy - zz;
    arg0[4] = xy - zw;
    arg0[8] = xz + yw;
    arg0[1] = xy + zw;
    arg0[5] = ww - xx + yy - zz;
    arg0[9] = yz - xw;
    arg0[2] = xz - yw;
    arg0[6] = yz + xw;
    arg0[10] = ww - xx - yy + zz;
}

