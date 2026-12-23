#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
/**
 * Scales a nonzero envelope rate into the range [0.5, 1.0) and records the power-of-two adjustment
 * through the output pointer.
 */
f64 func_8008D128(f64 arg0, s32 *arg2) {
    f64 sp8;

    *arg2 = 0;
    if (arg0 == 0.0) {
        return arg0;
    }
    if (arg0 > 0.0) {
        sp8 = arg0;
    } else {
        sp8 = -arg0;
    }
    if (sp8 >= 1.0) {
        __repair_rows: {
            *arg2 += 1;
            sp8 = sp8 * 0.5;
        }
if (sp8 >= 1.0) goto __repair_rows;
    }
    if (sp8 < 0.5) {
        __repair_rows2: {
            *arg2 -= 1;
            sp8 = sp8 + sp8;
        }
        if (sp8 < 0.5) goto __repair_rows2;
    }
    return (arg0 > 0.0) ? sp8 : -sp8;
}

