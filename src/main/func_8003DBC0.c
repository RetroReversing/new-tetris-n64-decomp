#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 canPlacePieceAtOffset();
extern void *gCurrentFallingPiece;

/**
 * Checks three rows around the target for an occupied piece cell that has no neighboring cells
 * directly left, right, above, or below.
 */
u8 func_8003DBC0(s32 piece, s8 targetRow, s32 unused) {
    register s8 columnOffset;
    register s8 row;
    register s8 rowOffset;
    u8 foundOpening;

    if (*(u8 *)((s8 *)gCurrentFallingPiece + 0) != 1) {
        return 0U;
    }
    foundOpening = 0;
    rowOffset = (s8)(targetRow - *(s8 *)((s8 *)gCurrentFallingPiece + 0x12));
    for (row = (s8)(rowOffset - 1); row < rowOffset + 2; row = (s8)(row + 1)) {
        if (canPlacePieceAtOffset(gCurrentFallingPiece, 0, row, 0) != 0) {
            for (columnOffset = -2; columnOffset < 2; columnOffset = (s8)(columnOffset + 1)) {
                if (columnOffset != 0 &&
                    canPlacePieceAtOffset(gCurrentFallingPiece, 0, row, columnOffset) != 0 &&
                    canPlacePieceAtOffset(gCurrentFallingPiece, -1, row, columnOffset) == 0 &&
                    canPlacePieceAtOffset(gCurrentFallingPiece, 1, row, columnOffset) == 0 &&
                    canPlacePieceAtOffset(gCurrentFallingPiece, 0, row - 1, columnOffset) == 0 &&
                    canPlacePieceAtOffset(gCurrentFallingPiece, 0, row + 1, columnOffset) == 0) {
                    foundOpening = 1;
                    break;
                }
            }
            if (foundOpening != 0) {
                break;
            }
        }
    }
    return foundOpening;
}

