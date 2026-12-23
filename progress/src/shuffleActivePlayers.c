u32 nextRandomValue();
u32 func_8007232C();
void func_8007240C(u8, u8);
void func_80073BD0(u8 *);
extern u8 activePlayerCount;

/**
 * Randomly shuffles the active player order, applying one swap for two players or a random number of
 * swaps for larger groups. It then refreshes each player's selected opponent and clears the shuffle
 * request.
 */
void shuffleActivePlayers(u8 *playerIndices) {
    register s32 remainingPlayers;
    register s32 shuffleCount;
    register s32 randomIndex;
    register s32 shuffleIndex;
    register s32 playerIndex;

    remainingPlayers = func_8007232C();
    if ((u32)remainingPlayers < 2U) {
        return;
    }
    if (remainingPlayers == 2) {
        func_80073BD0(playerIndices);
    } else {
        shuffleCount = func_8007232C() - 1;
        randomIndex = nextRandomValue() % shuffleCount;
        for (shuffleIndex = 0; shuffleIndex <= randomIndex; shuffleIndex++) {
            func_80073BD0(playerIndices);
        }
    }
    for (playerIndex = 0; playerIndex < activePlayerCount; playerIndex++) {
        func_8007240C(playerIndex, *playerIndices);
    }
    playerIndices[1] = 0;
}
