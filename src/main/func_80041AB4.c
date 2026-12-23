#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern s32 *gBoardCells;

/**
 * Checks four consecutive cells at a board row for the clear marker. Returns true when the cells are
 * clear, or when the row is beyond the board.
 */
s32 func_80041AB4(u8 startColumn, u8 row) {
    register u8 column;
    if (row == 0x14)
        return 1;
    column = startColumn;
    while (column < startColumn + 4) {
        if (*(u8 *)((u8 *)gBoardCells + ((column + row * 0xA) * 3)) == 7)
            return 0;
        column = (u8)(column + 1);
    }
    return 1;
}

