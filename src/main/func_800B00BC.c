#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
f32 func_800AFF04(void *, void *);
extern f64 D_800E12C8;

typedef struct { f32 v[3]; } Vec3;

f32 func_800B00BC(void *arg0) {
    f32 dot;
    f32 len;

    dot = func_800AFF04(arg0, arg0);
    len = sqrtf(dot);
    if (D_800E12C8 < (f64) len) {
        ((Vec3 *)arg0)->v[0] = ((Vec3 *)arg0)->v[0] / len;
        ((Vec3 *)arg0)->v[1] = ((Vec3 *)arg0)->v[1] / len;
        ((Vec3 *)arg0)->v[2] = ((Vec3 *)arg0)->v[2] / len;
        return dot;
    }
    return 0.0f;
}

