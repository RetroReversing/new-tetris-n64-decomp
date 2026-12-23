#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
f32 cosineApproximation(f32);
f32 sineApproximation(f32);
void guNormalize(f32 *, f32 *, f32 *);
extern f64 D_800E09E0;
typedef struct { f32 x, y, z; } LookVec;
typedef struct { f32 m[4][4]; } LookMtx;
typedef struct { u8 pad[0x10]; LookVec eye; LookVec at; f32 angle; } LookArg;

/**
 * Builds a view matrix from the eye and target points, then rotates its right and up axes by the
 * supplied roll angle. The result is written to matrixOut.
 */
void func_800A53E0(LookArg *lookAt, LookMtx *matrixOut) {
    f32 x, y, z;
    LookVec a;
    LookVec b;
    LookVec c;
    f32 angle;
    LookMtx mtx;
    f32 cs;
    f32 sn;
    f32 rad;

    x = lookAt->eye.x;
    y = lookAt->eye.y;
    z = lookAt->eye.z;
    a.x = lookAt->at.x;
    a.y = lookAt->at.y;
    a.z = lookAt->at.z;
    angle = lookAt->angle;
    a.x = x - a.x;
    a.y = y - a.y;
    a.z = z - a.z;
    mtx.m[3][0] = x;
    mtx.m[3][1] = y;
    mtx.m[3][2] = z;
    if (a.x == 0.0 && a.y == 0.0 && a.z == 0.0) {
        a.z = -1.0f;
    }
    guNormalize(&a.x, &a.y, &a.z);
    b.x = a.z;
    b.y = 0.0f;
    b.z = -a.x;
    guNormalize(&b.x, &b.y, &b.z);
    c.x = a.y * b.z - b.y * a.z;
    c.y = a.z * b.x - b.z * a.x;
    c.z = a.x * b.y - b.x * a.y;
    mtx.m[2][0] = a.x;
    mtx.m[2][1] = a.y;
    mtx.m[2][2] = a.z;
    rad = angle * D_800E09E0;
    cs = sineApproximation(rad);
    sn = cosineApproximation(rad);
    mtx.m[0][0] = b.x * cs + c.x * sn;
    mtx.m[0][1] = b.y * cs + c.y * sn;
    mtx.m[0][2] = b.z * cs + c.z * sn;
    mtx.m[1][0] = -b.x * sn + c.x * cs;
    mtx.m[1][1] = -b.y * sn + c.y * cs;
    mtx.m[1][2] = -b.z * sn + c.z * cs;
    mtx.m[0][3] = 1.0f;
    mtx.m[1][3] = 1.0f;
    mtx.m[2][3] = 1.0f;
    mtx.m[3][3] = 1.0f;
    *matrixOut = mtx;
}

