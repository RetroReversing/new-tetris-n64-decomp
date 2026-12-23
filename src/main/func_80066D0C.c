#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
typedef struct { s8 a, b; } H2;
s32 transformPieceCellToBoardPosition(s32, s8 *);
s32 getBoardCell(s32, s32);

/**
 * Checks all four cells of the current piece against the board. Returns 1 when every transformed cell
 * is empty and 0 as soon as one cell is occupied.
 */
s32 func_80066D0C(volatile unsigned int unusedPieceData) {
    s32 dummy;
    H2 boardPosition;
    register s32 cellIndex;
    register s32 boardCell;
    cellIndex = 0;
    if (0 < 4) {
        while (cellIndex < 4) {
            transformPieceCellToBoardPosition(cellIndex, (s8 *)&boardPosition);
            boardCell = getBoardCell(boardPosition.a, boardPosition.b);
            if (*(u8 *)(boardCell + 1) != 7) {
                return 0;
            }
            cellIndex += 1;
        }
    }
    return 1;
}

