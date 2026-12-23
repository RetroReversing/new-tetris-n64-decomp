#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 selectPlayerGameState(u32);
s32 selectAiPlacementTargetText(u32);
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
        selectAiPlacementTargetText(playerIndex);
        if (hasUnfilledCellsInColumn(7) != 0) {
            hasOpening = 1;
        }
        playerIndex++;
    }
    return hasOpening;
}

