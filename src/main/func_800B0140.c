#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
f32 cosineApproximation(f32);
f32 sineApproximation(f32);

/**
 * Builds a 3×3 rotation matrix from an axis vector and angle using half-angle sine and cosine values.
 */
void func_800B0140(f32 *matrix, f32 *axis, f32 angle) {
    f32 w, s, half, x, y, z, xx, yy, zz, ww, xy, zw, xz, yw, yz, xw;

    angle *= 0.5f;
    w = sineApproximation(angle);
    s = cosineApproximation(angle);
    x = axis[0] * s;
    y = axis[1] * s;
    z = axis[2] * s;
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
    matrix[0] = ww + xx - yy - zz;
    matrix[4] = xy - zw;
    matrix[8] = xz + yw;
    matrix[1] = xy + zw;
    matrix[5] = ww - xx + yy - zz;
    matrix[9] = yz - xw;
    matrix[2] = xz - yw;
    matrix[6] = yz + xw;
    matrix[10] = ww - xx - yy + zz;
}

