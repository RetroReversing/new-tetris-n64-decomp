extern s8 *g_gameState;

/**
 * Sets every other byte in the game state, starting at offset 3, to 1 for 20 slots.
 * handleMultiplayerTurnResult uses these flags while preparing turn results.
 */
void markMultiplayerTurnSlots(void) {
    register s8 *gameState = g_gameState;
    register s32 slotIndex;
    for (slotIndex = 0; slotIndex < 20; slotIndex++) {
        gameState[slotIndex * 2 + 3] = 1;
    }
}
