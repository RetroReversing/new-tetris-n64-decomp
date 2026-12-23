#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 transformPieceCellToBoardPosition(s32, s32);
extern s32 gCurrentFallingPiece;

/**
 * Checks all four cells of the current falling piece by transforming each cell coordinate to a board
 * position. This prepares the per-cell landing checks.
 */
void func_800675A8(void) {
    register s32 pieceBoardOffset;
    register s32 cellIndex;
    pieceBoardOffset = gCurrentFallingPiece;
    cellIndex = 0;
    if (0 < 4) {
        for (; cellIndex < 4; cellIndex++) {
            transformPieceCellToBoardPosition(cellIndex, 0x15 + pieceBoardOffset + cellIndex * 2);
        }
    }
}

