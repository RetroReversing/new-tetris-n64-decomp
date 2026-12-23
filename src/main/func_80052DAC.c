#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void initializeBoardRowPieceEffect(void *arg0);
void resetPieceTrail(void *arg0);
void calculatePieceMotionStep(void *arg0, void *arg1, s32 arg2);
void updateBoardRowPieceHeight(void *arg0, u8 arg1, s32 arg2);
extern s8 D_800CFF70[];
extern s32 boardColumnCellPointers;

/** Updates piece effects in the current and next board rows, then advances the row effect counter. */
void func_80052DAC(void *rowEffect) {
    s32 rowIndex;
    register void **pieceSlot;
    register s32 remainingSlots;
    register void **nextRowPieceSlot;
    register s32 nextRowRemainingSlots;

    rowIndex = *(s32 *)((s8 *)rowEffect + 4);
    if (rowIndex >= 0) {
        remainingSlots = 0xA;
        pieceSlot = (void **)((s8 *)boardColumnCellPointers + rowIndex * 0xA * 4 + 4);
        while (remainingSlots > 0) {
            if (*(u8 *)((s8 *)*pieceSlot + 1) != 7) {
                calculatePieceMotionStep((void *)(*(s32 *)((s8 *)*pieceSlot + 0xC) + 0x28), &D_800CFF70, 0x10);
            }
            remainingSlots--;
            pieceSlot++;
        }
    }
    rowIndex = *(s32 *)((s8 *)rowEffect + 4) + 5;
    if (rowIndex >= 0 && rowIndex < 0x14) {
        nextRowRemainingSlots = 0xA;
        nextRowPieceSlot = (void **)((s8 *)boardColumnCellPointers + rowIndex * 0xA * 4 + 4);
        while (nextRowRemainingSlots > 0) {
            if (*(u8 *)((s8 *)*nextRowPieceSlot + 1) != 7) {
                updateBoardRowPieceHeight((void *)(*(s32 *)((s8 *)*nextRowPieceSlot + 0xC) + 0x28), 0, 0x10);
                resetPieceTrail(*nextRowPieceSlot);
            }
            nextRowRemainingSlots--;
            nextRowPieceSlot++;
        }
    }
    if (*(s32 *)((s8 *)rowEffect + 4) < -4) {
        initializeBoardRowPieceEffect(rowEffect);
    } else {
        *(s32 *)((s8 *)rowEffect + 4) = *(s32 *)((s8 *)rowEffect + 4) - 1;
    }
}
