#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern u8 *gBoardCells;
extern u8 *boardColumnCellPointers;

s32 getBoardPieceRowInfo(u8 *, s32);
void copyScrollerAssetData(void *, void *);

/**
 * Scans the board cells and counts entries with valid piece data. It writes the first occupied row
 * through the output pointer, or 20 when none are occupied, then synchronizes the board row state.
 */
s32 func_800412E0(u8 *firstOccupiedRow) {
    register u8 validRowCount;
    register u8 cellIndex;

    validRowCount = 0;
    if (gBoardCells != 0) {
        for (cellIndex = 0; cellIndex < 200; cellIndex++) {
            if (getBoardPieceRowInfo((u8 *)((u32)gBoardCells + cellIndex * 3), cellIndex) != 0) {
                if (validRowCount == 0) {
                    *firstOccupiedRow = cellIndex / 10;
                }
                validRowCount++;
            }
        }
        if (validRowCount == 0) {
            *firstOccupiedRow = 20;
        }
        copyScrollerAssetData(gBoardCells + 0x258, boardColumnCellPointers + 0x1608);
    }
    return validRowCount;
}

