#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
void initializeFallingPieceState(void *);
void swapBoardPieceCells(s8, s8, s8, s32);
void clearBoardCellIfOccupied(s32, s32);

/**
 * Clears the eight neighboring board cells around a piece, then moves that piece down one row at a
 * time until it reaches the bottom.
 */
void func_8006E288(void *piece) {
    register s8 column;
    register s32 row;

    column = *(s8 *)((s8 *)piece + 9);
    row = *(s8 *)((s8 *)piece + 0xA);
    initializeFallingPieceState(piece);
    clearBoardCellIfOccupied(column - 1, row - 1);
    clearBoardCellIfOccupied(column - 1, row);
    clearBoardCellIfOccupied(column - 1, row + 1);
    clearBoardCellIfOccupied(column, row - 1);
    clearBoardCellIfOccupied(column, row + 1);
    clearBoardCellIfOccupied(column + 1, row - 1);
    clearBoardCellIfOccupied(column + 1, row);
    clearBoardCellIfOccupied(column + 1, row + 1);
    if (row > 0) {
        do {
            swapBoardPieceCells(column, row, column, row - 1);
            row -= 1;
        } while (row > 0);
    }
}

