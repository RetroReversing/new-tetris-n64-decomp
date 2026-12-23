#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern s32 D_A4500004;

/**
 * Reads and returns the audio hardware status word from register 0xA4500004. Audio task submission and
 * idle checks use this value to inspect hardware state.
 */
s32 func_800B88D0(void) {
    return *(s32 *)0xA4500004;
}

