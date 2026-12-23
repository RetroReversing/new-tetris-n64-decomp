#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
s32 advanceGarbageRowsAnimation();
extern void *D_8011FC80;

/**
 * Updates the garbage row animation state, advancing the animation when active and returning the
 * resulting status code.
 */
u8 func_80072F1C(s32 animationState) {
    register u8 *garbageAnimationState;

    garbageAnimationState = D_8011FC80;
    garbageAnimationState[2] = 0;
    if ((garbageAnimationState[1] == 0) || (garbageAnimationState[0] == 0)) {
        garbageAnimationState[2] = 1;
        return garbageAnimationState[2];
    }
    if (garbageAnimationState[1] == 1)
        advanceGarbageRowsAnimation();
    if (garbageAnimationState[4] != 0)
        garbageAnimationState[2] = 3;
    return garbageAnimationState[2];
}

