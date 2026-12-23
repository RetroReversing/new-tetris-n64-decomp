#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void recordPlayerTopOutOrder(u8 *, u8);
void updateFinishedPlayerRecord(u8 *, s32, s32);
extern u8 numberOfActivePlayers;

struct __rows_arg0_4 { char pad[0xe12c]; struct { s32 m0; } e[1]; };

/**
 * When the player's top-out flag is set, records the result using a mode based on the active player
 * count and adds the player to the top-out order.
 */
void func_80051320(s32 gameState, u8 playerIndex) {
    register u8 *playerState = (u8 *)((struct __rows_arg0_4 *)gameState)->e[playerIndex].m0;
    if (playerState[0xB] != 0) {
        if (numberOfActivePlayers == 1) {
            updateFinishedPlayerRecord((u8 *)gameState, playerIndex, 2);
        } else {
            updateFinishedPlayerRecord((u8 *)gameState, playerIndex, 1);
        }
        recordPlayerTopOutOrder((u8 *)gameState, playerIndex);
    }
}

