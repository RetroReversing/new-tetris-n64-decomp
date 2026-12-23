#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
u32 nextRandomValue();
u32 countPlayersWithLandfillState();
void updateLandfillPieceRenderState(u8, u8);
void advanceToNextActiveLandfill(u8 *);
extern u8 numberOfActivePlayers;

/**
 * Randomly shuffles the active player order, applying one swap for two players or a random number of
 * swaps for larger groups. It then refreshes each player's selected opponent and clears the shuffle
 * request.
 */
void func_80073C60(u8 *playerIndices) {
    register s32 remainingPlayers;
    register s32 shuffleCount;
    register s32 randomIndex;
    register s32 shuffleIndex;
    register s32 playerIndex;

    remainingPlayers = countPlayersWithLandfillState();
    if ((u32)remainingPlayers < 2U) {
        return;
    }
    if (remainingPlayers == 2) {
        advanceToNextActiveLandfill(playerIndices);
    } else {
        shuffleCount = countPlayersWithLandfillState() - 1;
        randomIndex = nextRandomValue() % shuffleCount;
        for (shuffleIndex = 0; shuffleIndex <= randomIndex; shuffleIndex++) {
            advanceToNextActiveLandfill(playerIndices);
        }
    }
    for (playerIndex = 0; playerIndex < numberOfActivePlayers; playerIndex++) {
        updateLandfillPieceRenderState(playerIndex, *playerIndices);
    }
    playerIndices[1] = 0;
}

