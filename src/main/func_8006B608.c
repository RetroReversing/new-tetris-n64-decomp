#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 getPieceMotionTarget(void *);
s32 calculatePieceMotionStep(s32, s32, s32);
extern s32 boardColumnCellPointers;

/**
 * Walks the ten piece pointers in a board column, skips empty cells, and schedules motion for each
 * piece using its target position.
 */
void func_8006B608(s32 unused, s32 boardColumn) {
    register s32 *piecePointer;
    register void *piece;
    register s32 targetPosition;
    register s32 piecesRemaining;

    piecesRemaining = 0xA;
    piecePointer = (s32 *)((s8 *)boardColumnCellPointers + (boardColumn * 0xA) * 4 + 4);
    for (; piecesRemaining > 0; piecesRemaining--) {
        piece = (void *)*piecePointer;
        if ((*(u8 *)((s8 *)piece + 1)) != 7) {
            targetPosition = getPieceMotionTarget(piece);
            calculatePieceMotionStep((*(s32 *)((s8 *)piece + 0xC)) + 0x28, targetPosition, 8);
        }
        piecePointer += 1;
    }
}

