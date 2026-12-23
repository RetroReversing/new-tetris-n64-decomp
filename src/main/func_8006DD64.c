#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern u8 *boardColumnCellPointers;

/**
 * Checks the ten cells in a board column and returns one if any cell is no longer moving.
 */
s32 func_8006DD64(s32 columnIndex) {
    register u8 **cellPointer;
    register s32 rowIndex;

    cellPointer = (u8 **)(4 + boardColumnCellPointers + columnIndex * 0xA * 4);
    rowIndex = 0;
    for (; rowIndex < 0xA; rowIndex++) {
        if ((*cellPointer)[1] != 7) {
            return 1;
        }
        cellPointer++;
    }
    return 0;
}

