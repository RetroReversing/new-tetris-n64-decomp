#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
void updateFinishedPlayerRecord(u8 *, s32, s32);
s32 func_80051104(u8 *);
extern u8 numberOfActivePlayers;

/**
 * For multiplayer games, checks each player record and resets records marked inactive. It does nothing
 * in single player or when the active record check fails.
 */
void func_800513BC(u8 *gameState) {
    register u8 playerCount;
    register s32 playerIndex;

    playerCount = numberOfActivePlayers;
    if ((playerCount != 1) && (func_80051104(gameState) == 1)) {
        for (playerIndex = 0; playerIndex < (s32)playerCount; playerIndex++) {
            if (((u8 *)((s32 *)(gameState + 0xE12C))[playerIndex])[2] != 0) {
                do { do { updateFinishedPlayerRecord(gameState, playerIndex, 0); } while (0); } while (0);
            }
        }
    }
}

