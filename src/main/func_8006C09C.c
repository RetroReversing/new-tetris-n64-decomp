#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
s8 func_80067BC0(s32);
s32 initializePlayerLineClear(void *, s32, s32);

/**
 * Initializes four line-clear animation records for a player and resets the associated state counters.
 * Each record starts at the first row marked for clearing.
 */
void func_8006C09C(u8 *playerState) {
    register s32 animationIndex;
    register s32 firstClearedRow;

    firstClearedRow = func_80067BC0(*(s32 *)(playerState + 4));
    *(u8 *)(playerState + 0x58) = 4;
    animationIndex = 0;
    if (animationIndex < (s32)*(u8 *)(playerState + 0x58)) {
        do {
            initializePlayerLineClear((playerState + 8) + animationIndex * 0x14, firstClearedRow + animationIndex, *(s32 *)(playerState + 4));
            animationIndex++;
        } while (animationIndex < (s32)*(u8 *)(playerState + 0x58));
    }
    *(s8 *)(playerState + 0) = 4;
    *(s8 *)(playerState + 1) = 0;
    *(s8 *)(playerState + 2) = 0;
}

