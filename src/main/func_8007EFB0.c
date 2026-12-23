#include "decompdecomp_sync_316d14e3bb28babd3ad9.h"
#line 1 "func.c"
/* identical to startLogoFadeIn (matched), with its names changed by decompdecomp */
extern f32 logoFadeInRate;
extern f32 logoFadeInProgress;

/**
 * Starts a logo fade-in by storing the reciprocal of its duration and resetting fade progress to zero.
 */
void func_8007EFB0(f32 fadeDuration) {
    logoFadeInRate = (f32) (1.0 / (f64) fadeDuration);
    logoFadeInProgress = 0.0f;
}

