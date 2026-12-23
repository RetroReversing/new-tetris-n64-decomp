#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
f32 cosineApproximation(f32);
f32 sineApproximation(f32);
extern f64 D_800E09C8;
typedef struct { u8 pad_0[16]; f32 rx; f32 ry; f32 rz; f32 x; f32 y; f32 z; f32 sx; f32 sy; f32 sz; } SrtRecord;

/** Builds a scaled rotation matrix from an object's Euler angles, position, and scale for scene transforms. */
void func_800A4CF0(SrtRecord *transform, f32 (*matrix)[4]) {
    f32 a, b, c;
    f32 ca, cb, cc;
    f32 sb, sa, sc;
    f32 sx, sy, sz;

    a = transform->rx;
    b = transform->ry;
    c = transform->rz;
    a *= D_800E09C8;
    b *= D_800E09C8;
    c *= D_800E09C8;
    sb = cosineApproximation(b);
    cb = sineApproximation(b);
    sa = cosineApproximation(a);
    ca = sineApproximation(a);
    sc = cosineApproximation(c);
    cc = sineApproximation(c);
    sx = transform->sx;
    sy = transform->sy;
    sz = transform->sz;
    matrix[0][0] = (ca * cc + sa * sb * sc) * sx;
    matrix[1][0] = (-ca * sc + sa * sb * cc) * sy;
    matrix[2][0] = sa * cb * sz;
    matrix[0][1] = cb * sc * sx;
    matrix[1][1] = cb * cc * sy;
    matrix[2][1] = -sb * sz;
    matrix[0][2] = (-sa * cc + ca * sb * sc) * sx;
    matrix[1][2] = (sa * sc + ca * sb * cc) * sy;
    matrix[2][2] = ca * cb * sz;
    matrix[3][0] = transform->x;
    matrix[3][1] = transform->y;
    matrix[3][2] = transform->z;
    matrix[0][3] = 1.0f;
    matrix[1][3] = 1.0f;
    matrix[2][3] = 1.0f;
    matrix[3][3] = 1.0f;
}
