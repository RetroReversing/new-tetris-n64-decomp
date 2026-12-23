#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
s32 findPlayerRecordIndex();
extern s32 D_8011EB2C[];

/**
 * Scans active players that have no matching player record and returns the smallest score stored for
 * those entries. Returns UINT32_MAX when every active player already has a record.
 */
u32 func_80050DB4(void *playerState) {
    register u32 lowestScore;
    register s32 playerIndex;
    register u32 playerScore;

    lowestScore = -1U;
    playerIndex = 0;
    if (playerIndex < (s32) (*(u8 *)((s8 *)playerState + 5))) {
        do {
            if (findPlayerRecordIndex(playerState, playerIndex) == 0xFF) {
                playerScore = (*(u32 *)((s8 *)D_8011EB2C[playerIndex] + 0x6818));
                if (playerScore < lowestScore) {
                    lowestScore = playerScore;
                }
            }
            playerIndex += 1;
        } while (playerIndex < (s32) (*(u8 *)((s8 *)playerState + 5)));
    }
    return lowestScore;
}

