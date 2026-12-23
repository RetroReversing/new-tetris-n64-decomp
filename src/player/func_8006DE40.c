#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
u8 getNextAvailableId(void *);
void incrementBoardCellValue(s32 *, s32);
void clearBoardCellIfOccupied(s32, s32);
void initializeBoardPieceCell(void *, s32, s32, s32);
extern u8 *boardColumnCellPointers;
extern u8 *gPieceTypeDataPointers[];

/**
 * Sets a board cell's piece, updates its row metadata and refreshes the cell's rendered piece.
 */
void func_8006DE40(s32 column, s32 row, u8 pieceType) {
    register u8 *cell;
    if (column < 0 || column >= 0xA || row < 0 || row >= 0x14) {
        return;
    }
    cell = *(u8 **)((u8 *)boardColumnCellPointers + (column + row * 0xA) * 4 + 4);
    cell[1] = pieceType;
    cell[2] = getNextAvailableId(boardColumnCellPointers + 0x1608);
    incrementBoardCellValue((s32 *)(boardColumnCellPointers + 0x1608), cell[2]);
    cell[0] &= ~2;
    initializeBoardPieceCell(cell + 8, column, row, *(s32 *)((u8 *)gPieceTypeDataPointers[pieceType] + 0x18));
    clearBoardCellIfOccupied(column, row);
}

