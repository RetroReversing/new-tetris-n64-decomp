#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void advancePlayerOverflowCounters(s32, u32);
extern u8 D_8011EF21;
extern s32 *playerLandfillRenderStates;
extern void *D_8011FC80;

/**
 * Consumes overflow from the current player's pending amount and forwards any remainder to the player
 * identified by the overflow record.
 */
void func_80073030(u32 overflowAmount) {
    register u8 *playerState = D_8011FC80;
    register s32 targetPlayerState;
    if (playerState[0] == 0) return;
    if (playerState[0x1D] == 0xFF) return;
    if (overflowAmount == 0) return;
    if (playerState[0x1D] == D_8011EF21) return;
    if (playerState[0x1C] > overflowAmount) {
        playerState[0x1C] = playerState[0x1C] - overflowAmount;
        overflowAmount = 0;
    } else {
        overflowAmount -= playerState[0x1C];
        playerState[0x1C] = 0;
    }
    if (overflowAmount != 0) {
        targetPlayerState = playerState[0x1D] * 0x24 + *playerLandfillRenderStates;
        advancePlayerOverflowCounters(targetPlayerState, overflowAmount);
    }
}

