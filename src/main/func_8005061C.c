#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char aiPlacementTextBuffers[];
extern void *gCurrentAiPlacementTargetText;

/**
 * Selects the AI placement target text buffer for the given player index.
 */
void func_8005061C(u8 playerIndex) {
    gCurrentAiPlacementTargetText = ((playerIndex) * 0xB8) + aiPlacementTextBuffers;
}

