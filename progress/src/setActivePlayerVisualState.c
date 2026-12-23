/**
 * Walks 44 player visual entries and writes the requested state byte for every active entry.
 */
void setActivePlayerVisualState(u8 *playerVisuals, u8 state) {
    register u8 *playerVisual;
    register u32 playerIndex;
    playerIndex = 0;
    playerVisual = playerVisuals + 4;
    if (playerIndex < 0x2CU) {
        do {
            if (*playerVisual != 0) {
                *(s8 *)(playerVisual + 0x10) = state;
            }
            playerIndex += 1;
            playerVisual += 0x12;
        } while (playerIndex < 0x2CU);
    }
}
