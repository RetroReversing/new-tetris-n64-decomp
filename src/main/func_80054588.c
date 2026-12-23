#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
s32 setGarbageRowCount();
s32 setLowestScannableLine();
s32 setBoardPieceCell();
extern u8 D_800CFF00[];
/**
 * Clears rows above the garbage insertion point, fills those rows with garbage cells, and refreshes
 * the board region. The piece-state lookup determines the lowest row to clear.
 */
void func_80054588(s32 boardState, void *pieceState)
{
    register s32 lowestGarbageRow;
    register s32 row;
    register s32 column;
    lowestGarbageRow = 0x13 - D_800CFF00[*(u8 *)((s8 *)pieceState + 9)];
    if (lowestGarbageRow != 0x13) {
        setLowestScannableLine(lowestGarbageRow);
        row = lowestGarbageRow + 1;
        if (row < 0x14) {
            do {
                for (column = 0; column < 10; column++) {
                    setBoardPieceCell(column, row, 6);
                }
                row++;
            } while (row < 0x14);
        }
        setGarbageRowCount(boardState + 0x6840, 0);
    }
}

