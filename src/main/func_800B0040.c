#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
f32 func_800AFF04(void *, void *);
f32 sqrtf(f32);
extern f64 D_800E12C0;

f32 func_800B0040(void *arg0) {
    f32 temp_fv0;
    temp_fv0 = sqrtf(func_800AFF04(arg0, arg0));
    if (D_800E12C0 < (f64) temp_fv0) {
        *(f32 *)((s8 *)arg0 + 0) = *(f32 *)((s8 *)arg0 + 0) / temp_fv0;
        *(f32 *)((s8 *)arg0 + 4) = *(f32 *)((s8 *)arg0 + 4) / temp_fv0;
        *(f32 *)((s8 *)arg0 + 8) = *(f32 *)((s8 *)arg0 + 8) / temp_fv0;
        return temp_fv0;
    }
    return 0.0f;
}

