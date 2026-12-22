#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
f32 func_800B7B40(f32);
f32 func_800B81D0(f32);
extern f64 D_800E09D0;
typedef struct { u8 pad_0[16]; f32 rx; f32 ry; f32 rz; f32 x; f32 y; f32 z; f32 sx; f32 sy; f32 sz; f32 px; f32 py; f32 pz; } SrtPivotRecord;

void func_800A4EC0(SrtPivotRecord *arg0, f32 (*arg1)[4]) {
    f32 b, a, c;
    f32 ca, cb, cc;
    f32 sb, sa, sc;
    f32 sx, sy, sz;
    f32 px, py, pz;
    f32 tx, ty, tz;

    a = arg0->rx;
    b = arg0->ry;
    c = arg0->rz;
    a *= D_800E09D0;
    b *= D_800E09D0;
    c *= D_800E09D0;
    sb = func_800B7B40(b);
    cb = func_800B81D0(b);
    sa = func_800B7B40(a);
    ca = func_800B81D0(a);
    sc = func_800B7B40(c);
    cc = func_800B81D0(c);
    sx = arg0->sx;
    sy = arg0->sy;
    sz = arg0->sz;
    arg1[0][0] = cc * ca * sx;
    arg1[1][0] = (-sc * cb + cc * sa * sb) * sy;
    arg1[2][0] = (sc * sb + cc * sa * cb) * sz;
    arg1[0][1] = sc * ca * sx;
    arg1[1][1] = (cc * cb + sc * sa * sb) * sy;
    arg1[2][1] = (-cc * sb + sc * sa * cb) * sz;
    arg1[0][2] = -sa * sx;
    arg1[1][2] = ca * sb * sy;
    arg1[2][2] = ca * cb * sz;
    px = arg0->px;
    py = arg0->py;
    pz = arg0->pz;
    tx = arg1[2][0] * pz + (arg1[1][0] * py + arg1[0][0] * px);
    ty = arg1[2][1] * pz + (arg1[1][1] * py + arg1[0][1] * px);
    tz = arg1[2][2] * pz + (arg1[1][2] * py + arg1[0][2] * px);
    arg1[3][0] = arg0->x - tx;
    arg1[3][1] = arg0->y - ty;
    arg1[3][2] = arg0->z - tz;
    arg1[0][3] = 1.0f;
    arg1[1][3] = 1.0f;
    arg1[2][3] = 1.0f;
    arg1[3][3] = 1.0f;
}

