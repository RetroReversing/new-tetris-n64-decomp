#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
f32 dotProduct3(void *left, void *right);
extern f64 D_800E12C8;

typedef struct { f32 v[3]; } Vec3;

/** Normalizes a vector above the small-vector threshold and returns its squared length. */
f32 func_800B00BC(void *vector) {
    f32 dot;
    f32 len;

    dot = dotProduct3(vector, vector);
    len = sqrtf(dot);
    if (D_800E12C8 < (f64) len) {
        ((Vec3 *)vector)->v[0] = ((Vec3 *)vector)->v[0] / len;
        ((Vec3 *)vector)->v[1] = ((Vec3 *)vector)->v[1] / len;
        ((Vec3 *)vector)->v[2] = ((Vec3 *)vector)->v[2] / len;
        return dot;
    }
    return 0.0f;
}
