#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 *gCurrentAiPlacementTargetText;

/**
 * Stores the AI placement target text value used by the game. It is called during game subsystem
 * initialization to set the current target text.
 */
void func_800535A0(s16 placementTargetText) {
    *gCurrentAiPlacementTargetText = placementTargetText;
}

