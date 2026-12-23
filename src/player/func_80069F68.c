#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern s8 *g_gameState;

/**
 * Initializes the game-state counters and clears the per-player buffer entries used at the start of a
 * game session.
 */
void func_80069F68(void) {
    register s8 *gameStateBytes = g_gameState;
    register s32 entryIndex;

    gameStateBytes[0x3F4] = 19;
    *(s32 *)(gameStateBytes + 0x3EC) = 0;
    *(s32 *)(gameStateBytes + 0x3F0) = 0;
    gameStateBytes[0] = 0;
    gameStateBytes[1] = 0;
    for (entryIndex = 0; entryIndex < 20; entryIndex++) {
        gameStateBytes[entryIndex * 2 + 3] = 0;
    }
}

