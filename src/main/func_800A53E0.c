#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
f32 func_800B7B40(f32);
f32 func_800B81D0(f32);
void guNormalize(f32 *, f32 *, f32 *);
extern f64 D_800E09E0;
typedef struct { f32 x, y, z; } LookVec;
typedef struct { f32 m[4][4]; } LookMtx;
typedef struct { u8 pad[0x10]; LookVec eye; LookVec at; f32 angle; } LookArg;

void func_800A53E0(LookArg *arg0, LookMtx *arg1) {
    f32 x, y, z;
    LookVec a;
    LookVec b;
    LookVec c;
    f32 angle;
    LookMtx mtx;
    f32 cs;
    f32 sn;
    f32 rad;

    x = arg0->eye.x;
    y = arg0->eye.y;
    z = arg0->eye.z;
    a.x = arg0->at.x;
    a.y = arg0->at.y;
    a.z = arg0->at.z;
    angle = arg0->angle;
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
    cs = func_800B81D0(rad);
    sn = func_800B7B40(rad);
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
    *arg1 = mtx;
}

