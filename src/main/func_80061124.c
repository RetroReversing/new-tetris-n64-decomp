#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 currentVideoModeConfig;

/**
 * Sets the global video mode configuration selector to 1. Video initialization and controller input
 * code both call this routine.
 */
void func_80061124(void) {
    currentVideoModeConfig = 1;
}

