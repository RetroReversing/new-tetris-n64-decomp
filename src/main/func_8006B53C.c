#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 resetPieceTrail(void *);
s32 calculatePieceMotionStep(s32, void *, s32);
extern u8 defaultPieceDisplayBlock[];
extern s32 boardColumnCellPointers;

/**
 * Refreshes spin velocity for the ten pieces in a board row. For each piece not in state 7, it resets
 * the trail, recalculates motion steps, and derives the vertical spin step.
 */
void func_8006B53C(s32 pieceIndex, s32 boardRow) {
    register s32 *pieceEntry;
    register void *piece;
    register s32 pieceCount;

    pieceCount = 0xA;
    pieceEntry = (s32 *)((s8 *)boardColumnCellPointers + (boardRow * 0xA) * 4 + 4);
    for (; pieceCount > 0; pieceCount--) {
        piece = (void *)*pieceEntry;
        if (*(u8 *)((s8 *)piece + 1) != 7) {
            resetPieceTrail(piece);
            calculatePieceMotionStep(*(s32 *)((s8 *)piece + 0xC) + 0x28, defaultPieceDisplayBlock, 8);
            *(s16 *)((s8 *)(*(s32 **)((s8 *)piece + 0xC)) + 0x4A) =
                (s16)(-*(s16 *)((s8 *)(*(s32 **)((s8 *)piece + 0xC)) + 0x48) / 8);
        }
        pieceEntry += 1;
    }
}

