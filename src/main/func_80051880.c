#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
void markFinishTimerElapsed(void *);

/**
 * Marks the finish timer elapsed for each active player in the game state.
 */
void func_80051880(u8 *gameState) {
    register s32 playerIndex;
    playerIndex = 0;
    if (playerIndex < *(u8 *)(gameState + 5)) {
        do {
            markFinishTimerElapsed((void *)(((s32 *)(gameState + 0xE12C))[playerIndex] + 0x18));
            playerIndex += 1;
        } while (playerIndex < *(u8 *)(gameState + 5));
    }
}

