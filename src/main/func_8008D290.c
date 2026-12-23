#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/**
 * Scales an envelope rate by 2 to the supplied exponent when the exponent is nonzero, then returns the
 * rate.
 */
f64 func_8008D290(f64 rate, s32 exponent) {
    s32 scale;
    if (exponent != 0) {
        scale = 1 << exponent;
        rate *= (f64)scale;
    }
    return rate;
}

