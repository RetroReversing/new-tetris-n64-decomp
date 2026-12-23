#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern u8 *gWonderPieceState;

/**
 * Counts nonzero occupancy flags in the 44 entries of the wonder piece state. The result tells the
 * caller how many piece cells are active.
 */
s32 func_8006ABA4(void) {
    register u8 *wonderPieceState = gWonderPieceState;
    register u8 *pieceEntry = wonderPieceState + 4;
    register u32 entryIndex;
    register s32 activeCellCount;

    activeCellCount = 0;
    entryIndex = 0;
    for (; entryIndex < 0x2C; entryIndex++) {
        if (pieceEntry[3] != 0) {
            activeCellCount++;
        }
        pieceEntry += 0x12;
    }
    return activeCellCount;
}

