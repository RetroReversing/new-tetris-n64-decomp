#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern u32 nextRandomValue(void);
extern void setBoardPieceCell(s32, s32, u8);
extern void swapBoardPieceCells(s32, s32, s32, s32);
extern void advancePieceRandomizer(void *);

/**
 * Shifts each board row down by one, then fills the top row with random pieces except in the current
 * column. It advances the transition counter and calls the completion helper when the configured count
 * is reached.
 */
void func_80072BAC(void *transition) {
    register s32 column;
    register s32 row;
    register u32 randomValue;

    for (row = 0; row < 0x13; row++) {
        for (column = 0; column < 0xA; column++) {
            swapBoardPieceCells(column, row, column, row + 1);
        }
    }
    for (column = 0; column < 0xA; column++) {
        if (*(u8 *)((s8 *)transition + 1) != column) {
            randomValue = nextRandomValue();
            setBoardPieceCell(column, 0x13, (u8) (randomValue % 7U));
        }
    }
    *(u8 *)((s8 *)transition + 2) = *(u8 *)((s8 *)transition + 2) + 1;
    if (*(u8 *)transition == *(u8 *)((s8 *)transition + 2)) {
        advancePieceRandomizer(transition);
    }
}

