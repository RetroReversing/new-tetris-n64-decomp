#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void updatePlayerTurnAnimation(S_func_8006BC8C_arg0 *, s32);

/**
 * Updates each player’s turn state, then checks whether all players are ready and whether any have
 * advanced. It sets the game state fields to continue, finish, or move to the next phase.
 */
void func_8006C160(u8 *gameState, s32 delta) {
    register s32 playerIndex;
    register s32 allPlayersReady;
    register s32 anyPlayerAdvanced;

    playerIndex = 0;
    while (playerIndex < *(u8 *)(gameState + 0x58)) {
        updatePlayerTurnAnimation((S_func_8006BC8C_arg0 *)((gameState + 8) + (playerIndex * 0x14)), delta);
        playerIndex += 1;
    }
    playerIndex = 0;
    allPlayersReady = 1;
    while (playerIndex < *(u8 *)(gameState + 0x58)) {
        if (*(u8 *)((gameState + 8) + (playerIndex * 0x14)) == 0) {
            allPlayersReady = 0;
        }
        playerIndex += 1;
    }
    if (allPlayersReady != 0) {
        playerIndex = 0;
        anyPlayerAdvanced = 0;
        while (playerIndex < *(u8 *)(gameState + 0x58)) {
            if (*(u8 *)((gameState + 9) + (playerIndex * 0x14)) != 0) {
                anyPlayerAdvanced = 1;
            }
            playerIndex += 1;
        }
        if (anyPlayerAdvanced != 0) {
            gameState[0] = 5;
            gameState[1] = 0;
            gameState[2] = 1;
            return;
        }
        gameState[0] = 0;
        gameState[1] = 1;
        gameState[2] = 1;
        return;
    }
    gameState[1] = 0;
    gameState[2] = 1;
}

