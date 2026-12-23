#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gPlayerState;

/**
 * Sets the global player state value to zero. Used by the player setup and reset flow to return to its
 * initial state.
 */
void func_8007E734(void) {
    gPlayerState = 0;
}

