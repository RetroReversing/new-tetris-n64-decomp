#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { f32 m00, m01, m02, m10, m11, m12, m20, m21, m22; } M3x3;
typedef struct { f32 x, y, z; } Vec3_;
typedef struct { f32 m00, m01, m02, m03, m10, m11, m12, m13, m20, m21, m22, m23, m30, m31, m32, m33; } M4x4;
void func_800B0890(f32 *, f32 *, f32 *);

void func_800B0A98(M4x4 *arg0, Vec3_ *arg1, Vec3_ *arg2, Vec3_ *arg3, Vec3_ *arg4) {
    M3x3 a;
    M3x3 b;
    M3x3 c;
    M4x4 t;

    a.m00 = arg1->x * arg2->x;
    a.m01 = arg1->x * arg2->y;
    a.m02 = arg1->x * arg2->z;
    a.m10 = arg1->y * arg3->x;
    a.m11 = arg1->y * arg3->y;
    a.m12 = arg1->y * arg3->z;
    a.m20 = arg1->z * arg4->x;
    a.m21 = arg1->z * arg4->y;
    a.m22 = arg1->z * arg4->z;
    b.m00 = arg2->x;
    b.m10 = arg2->y;
    b.m20 = arg2->z;
    b.m01 = arg3->x;
    b.m11 = arg3->y;
    b.m21 = arg3->z;
    b.m02 = arg4->x;
    b.m12 = arg4->y;
    b.m22 = arg4->z;
    func_800B0890((f32 *) &c, (f32 *) &b, (f32 *) &a);
    t = *arg0;
    arg0->m00 = c.m00 * t.m00 + c.m01 * t.m01 + c.m02 * t.m02;
    arg0->m10 = c.m00 * t.m10 + c.m01 * t.m11 + c.m02 * t.m12;
    arg0->m20 = c.m00 * t.m20 + c.m01 * t.m21 + c.m02 * t.m22;
    arg0->m01 = c.m10 * t.m00 + c.m11 * t.m01 + c.m12 * t.m02;
    arg0->m11 = c.m10 * t.m10 + c.m11 * t.m11 + c.m12 * t.m12;
    arg0->m21 = c.m10 * t.m20 + c.m11 * t.m21 + c.m12 * t.m22;
    arg0->m02 = c.m20 * t.m00 + c.m21 * t.m01 + c.m22 * t.m02;
    arg0->m12 = c.m20 * t.m10 + c.m21 * t.m11 + c.m22 * t.m12;
    arg0->m22 = c.m20 * t.m20 + c.m21 * t.m21 + c.m22 * t.m22;
}

