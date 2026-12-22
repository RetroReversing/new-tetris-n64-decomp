#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
f32 func_800B7B40(f32);
f32 func_800B81D0(f32);
extern f64 D_800E09C8;
typedef struct { u8 pad_0[16]; f32 rx; f32 ry; f32 rz; f32 x; f32 y; f32 z; f32 sx; f32 sy; f32 sz; } SrtRecord;

void func_800A4CF0(SrtRecord *arg0, f32 (*arg1)[4]) {
    f32 a, b, c;
    f32 ca, cb, cc;
    f32 sb, sa, sc;
    f32 sx, sy, sz;

    a = arg0->rx;
    b = arg0->ry;
    c = arg0->rz;
    a *= D_800E09C8;
    b *= D_800E09C8;
    c *= D_800E09C8;
    sb = func_800B7B40(b);
    cb = func_800B81D0(b);
    sa = func_800B7B40(a);
    ca = func_800B81D0(a);
    sc = func_800B7B40(c);
    cc = func_800B81D0(c);
    sx = arg0->sx;
    sy = arg0->sy;
    sz = arg0->sz;
    arg1[0][0] = (ca * cc + sa * sb * sc) * sx;
    arg1[1][0] = (-ca * sc + sa * sb * cc) * sy;
    arg1[2][0] = sa * cb * sz;
    arg1[0][1] = cb * sc * sx;
    arg1[1][1] = cb * cc * sy;
    arg1[2][1] = -sb * sz;
    arg1[0][2] = (-sa * cc + ca * sb * sc) * sx;
    arg1[1][2] = (sa * sc + ca * sb * cc) * sy;
    arg1[2][2] = ca * cb * sz;
    arg1[3][0] = arg0->x;
    arg1[3][1] = arg0->y;
    arg1[3][2] = arg0->z;
    arg1[0][3] = 1.0f;
    arg1[1][3] = 1.0f;
    arg1[2][3] = 1.0f;
    arg1[3][3] = 1.0f;
}

