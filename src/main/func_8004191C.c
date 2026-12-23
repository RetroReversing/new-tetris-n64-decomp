#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern s32 *gBoardCells;

/**
 * Checks each board cell from the selected row up through row zero for the blocked-cell marker.
 * Returns 1 when every cell in that column is clear, or 0 at the first blocked cell.
 */
s32 func_8004191C(u8 columnOffset, u8 row) {
    register s8 scanRow;
    scanRow = row;
    if (scanRow >= 0) {
        do {
            if (*(u8 *)((u8 *)gBoardCells + ((columnOffset + scanRow * 0xA) * 3)) != 7)
                return 0;
            scanRow = (s8)(scanRow - 1);
        } while (scanRow >= 0);
    }
    return 1;
}

