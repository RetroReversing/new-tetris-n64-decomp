#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
f32 randomFloatRange(void);
extern f64 D_800E12E0;

/**
 * Samples the repeating triangular hue curve used to calculate an RGB channel during HSL-to-RGBA
 * conversion. It returns zero outside the central half-cycle and a linear peak within it.
 */
f32 func_800B110C(f32 huePosition) {
    huePosition = fabs(randomFloatRange() * D_800E12E0 + huePosition);
    if (huePosition > 1.0) {
        return 0.0f;
    }
    if (huePosition < 0.5) {
        return 1.0f;
    }
    huePosition = huePosition - 0.5;
    return 1.0 - 2.0 * huePosition;
}

