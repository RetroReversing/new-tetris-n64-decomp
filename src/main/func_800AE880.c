#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct {f32 m00;f32 m01;f32 m02;f32 m03;f32 m10;f32 m11;f32 m12;f32 m13;f32 m20;f32 m21;f32 m22;f32 m23;f32 m30;f32 m31;f32 m32;f32 m33;} M44;
void func_800AE880(M44 *m, M44 *o) {
    f32 a;
    f32 b;
    f32 c;

    a = m->m00 * m->m00 + m->m01 * m->m01 + m->m02 * m->m02;
    b = m->m10 * m->m10 + m->m11 * m->m11 + m->m12 * m->m12;
    c = m->m20 * m->m20 + m->m21 * m->m21 + m->m22 * m->m22;
    a = 1.0 / a;
    b = 1.0 / b;
    c = 1.0 / c;
    o->m00 = m->m00 * a;
    o->m10 = m->m01 * a;
    o->m20 = m->m02 * a;
    o->m01 = m->m10 * b;
    o->m11 = m->m11 * b;
    o->m21 = m->m12 * b;
    o->m02 = m->m20 * c;
    o->m12 = m->m21 * c;
    o->m22 = m->m22 * c;
    o->m30 = -o->m00 * m->m30 - o->m10 * m->m31 - o->m20 * m->m32;
    o->m31 = -o->m01 * m->m30 - o->m11 * m->m31 - o->m21 * m->m32;
    o->m32 = -o->m02 * m->m30 - o->m12 * m->m31 - o->m22 * m->m32;
    o->m03 = 0.0f;
    o->m13 = 0.0f;
    o->m23 = 0.0f;
    o->m33 = 1.0f;
}

