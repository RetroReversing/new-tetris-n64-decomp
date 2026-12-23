#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern s32 *gBoardCells;

/**
 * Scans the board for occupied cells and writes the minimum and maximum row and column bounds. The
 * maximum row and minimum column outputs are optional.
 */
void func_80040784(u8 *minRow, u8 *maxRow, u8 *minColumn, u8 *maxColumn) {
    register s32 row;
    register s32 column;

    *minRow = 0xA;
    if (maxRow != NULL) {
        *maxRow = 0;
    }
    if (minColumn != NULL) {
        *minColumn = 0x14;
    }
    *maxColumn = 0;
    for (row = 0; row < 0xA; row = (row + 1) & 0xFF) {
        for (column = 0; column < 0x14; column = (column + 1) & 0xFF) {
            if (*(u8 *)((u8 *)gBoardCells + ((row + column * 0xA) * 3)) == 8) {
                if (row < *minRow) {
                    *minRow = row;
                }
                if ((maxRow != NULL) && (*maxRow < row)) {
                    *maxRow = row;
                }
                if ((minColumn != NULL) && (column < *minColumn)) {
                    *minColumn = column;
                }
                if (*maxColumn < column) {
                    *maxColumn = column;
                }
            }
        }
    }
}

