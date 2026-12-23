#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/**
 * Walks 44 player visual entries and writes the requested state byte for every active entry.
 */
void func_8006AEBC(u8 *playerVisuals, u8 state) {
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

