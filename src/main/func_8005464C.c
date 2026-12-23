#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
/* identical to clearRowsAboveGarbageInsert (matched), with its names changed by decompdecomp */
s32 func_80053F40();
s32 setLowestScannableLine();
s32 setBoardPieceCell();
extern u8 D_800CFF00[];
/**
 * Clears board rows below the placed piece's lowest occupied row and refreshes the board state. If no
 * row needs clearing, it leaves the board unchanged.
 */
void func_8005464C(s32 gameState, void *placedPiece)
{
    register s32 firstClearedRow;
    register s32 row;
    register s32 column;
    firstClearedRow = 0x13 - D_800CFF00[*(u8 *)((s8 *)placedPiece + 9)];
    if (firstClearedRow != 0x13) {
        setLowestScannableLine(firstClearedRow);
        row = firstClearedRow + 1;
        if (row < 0x14) {
            do {
                for (column = 0; column < 10; column++) {
                    setBoardPieceCell(column, row, 6);
                }
                row++;
            } while (row < 0x14);
        }
        func_80053F40(gameState + 0x6840, 0);
    }
}

