#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
extern f32 logoFadeOutRate;
extern f32 logoFadeOutAlpha;

/**
 * Starts a logo fade out by setting the fade rate to the reciprocal of its duration and resetting the
 * alpha to 1.0.
 */
void func_8007ECC8(f32 fadeDuration) {
    logoFadeOutRate = (f32) (1.0 / (f64) fadeDuration);
    logoFadeOutAlpha = 1.0f;
}

