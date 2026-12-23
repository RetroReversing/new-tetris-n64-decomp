#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
s32 selectPlayerGameState(u32);
s32 func_8005061C(u32);
s32 hasUnfilledCellsInColumn(s32);
extern u8 numberOfActivePlayers;

/**
 * Checks players in turn until one has an unfilled cell in the tested column. Returns nonzero when a
 * player has an opening.
 */
s32 func_80050AC4(s32 arg0) {
    register u32 hasOpening = 0;
    register u32 playerIndex = 0;
    while (playerIndex < (u8)numberOfActivePlayers && hasOpening == 0) {
        selectPlayerGameState(playerIndex);
        func_8005061C(playerIndex);
        if (hasUnfilledCellsInColumn(7) != 0) {
            hasOpening = 1;
        }
        playerIndex++;
    }
    return hasOpening;
}

