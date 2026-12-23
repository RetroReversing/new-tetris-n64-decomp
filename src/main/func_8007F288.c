#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* identical to startLogoFadeOut (matched), with its names changed by decompdecomp */
extern f32 D_801201F8;
extern f32 D_801201FC;

/**
 * Sets the logo fade-out rate from the requested duration and initializes the fade value to 1.
 */
void func_8007F288(f32 fadeDuration) {
    D_801201F8 = (f32) (1.0 / (f64) fadeDuration);
    D_801201FC = 1.0f;
}

