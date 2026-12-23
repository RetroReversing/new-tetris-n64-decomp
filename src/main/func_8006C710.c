#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 getBoardCell(s32, s32);
s32 hasPieceClearance(void *, s32, s32);
extern s32 boardColumnCellPointers;

typedef struct Pos {
    s8 x;
    s8 y;
} Pos;

#define BOARD_CELL(p) (((void **)boardColumnCellPointers)[((u32)(*(s8 *)((char *)(p) + 0x15)) + (*(s8 *)((char *)(p) + 0x16)) * 10) + 1])

/**
 * Checks whether a placed four-cell piece is enclosed by neighboring cells. It counts distinct
 * adjacent cells of another color, then confirms the piece has no clear movement in any of the four
 * directions.
 */
s32 func_8006C710(void *piece) {
    register void *pieceData;
    register s32 pieceCellIndex;
    register void *neighborCell;
    Pos piecePosition;
    register s32 distinctNeighborCount;
    register u8 pieceColor;
    register s32 pieceCheckIndex;
    register void *neighborCellForCount;
    Pos checkedPosition;
    register void *pieceBoardCell;

    pieceData = *(void **)((char *)piece + 4);
    for (pieceCellIndex = 0; pieceCellIndex < 4; pieceCellIndex++) {
        piecePosition = *(Pos *)((char *)pieceData + pieceCellIndex * 2 + 0x15);
        neighborCell = getBoardCell(piecePosition.x - 1, piecePosition.y);
        *(u8 *)((char *)neighborCell) &= ~4;
        neighborCell = getBoardCell(piecePosition.x, piecePosition.y - 1);
        *(u8 *)((char *)neighborCell) &= ~4;
        neighborCell = getBoardCell(piecePosition.x + 1, piecePosition.y);
        *(u8 *)((char *)neighborCell) &= ~4;
        neighborCell = getBoardCell(piecePosition.x, piecePosition.y + 1);
        *(u8 *)((char *)neighborCell) &= ~4;
    }
    distinctNeighborCount = 0;
    pieceColor = *(u8 *)((char *)BOARD_CELL(pieceData) + 2);
    for (pieceCheckIndex = 0; pieceCheckIndex < 4; pieceCheckIndex++) {
        checkedPosition = *(Pos *)((char *)pieceData + pieceCheckIndex * 2 + 0x15);
        neighborCellForCount = getBoardCell(checkedPosition.x - 1, checkedPosition.y);
        if ((*(u8 *)((char *)neighborCellForCount + 2) != pieceColor) && !(*(u8 *)((char *)neighborCellForCount) & 4)) {
            distinctNeighborCount++;
            *(u8 *)((char *)neighborCellForCount) |= 4;
        }
        neighborCellForCount = getBoardCell(checkedPosition.x, checkedPosition.y - 1);
        if ((*(u8 *)((char *)neighborCellForCount + 2) != pieceColor) && !(*(u8 *)((char *)neighborCellForCount) & 4)) {
            distinctNeighborCount++;
            *(u8 *)((char *)neighborCellForCount) |= 4;
        }
        neighborCellForCount = getBoardCell(checkedPosition.x + 1, checkedPosition.y);
        if ((*(u8 *)((char *)neighborCellForCount + 2) != pieceColor) && !(*(u8 *)((char *)neighborCellForCount) & 4)) {
            distinctNeighborCount++;
            *(u8 *)((char *)neighborCellForCount) |= 4;
        }
        neighborCellForCount = getBoardCell(checkedPosition.x, checkedPosition.y + 1);
        if ((*(u8 *)((char *)neighborCellForCount + 2) != pieceColor) && !(*(u8 *)((char *)neighborCellForCount) & 4)) {
            distinctNeighborCount++;
            *(u8 *)((char *)neighborCellForCount) |= 4;
        }
    }
    if (distinctNeighborCount < 4) {
        return 0;
    }
    pieceBoardCell = BOARD_CELL(pieceData);
    if (hasPieceClearance(pieceBoardCell, -1, 0) != 0) return 0;
    if (hasPieceClearance(pieceBoardCell, 1, 0) != 0) return 0;
    if (hasPieceClearance(pieceBoardCell, 0, -1) != 0) return 0;
    if (hasPieceClearance(pieceBoardCell, 0, 1) != 0) return 0;
    return 1;
}


