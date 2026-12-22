#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
f32 func_800B10C0(void);
extern f64 D_800E12E0;

f32 func_800B110C(f32 arg0) {
    arg0 = fabs(func_800B10C0() * D_800E12E0 + arg0);
    if (arg0 > 1.0) {
        return 0.0f;
    }
    if (arg0 < 0.5) {
        return 1.0f;
    }
    arg0 = arg0 - 0.5;
    return 1.0 - 2.0 * arg0;
}

