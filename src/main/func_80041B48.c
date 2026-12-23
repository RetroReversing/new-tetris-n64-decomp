#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct { u8 type; u8 color; u8 id; } Cell;
extern Cell *gBoardCells;

/**
 * Checks a 4-by-4 board region for a valid placed piece. It rejects blocked cells or incomplete piece
 * groups, and returns whether colors are mixed, the number of distinct pieces, and a mask of their
 * colors.
 */
s32 func_80041B48(u8 column, u8 row, u8 *mixedColor, u8 *pieceCount, u8 *colorMask) {
    register u8 scanColumn;
    register u8 scanRow;
    register u8 pieceIndex;
    register u8 uniquePieceCount;
    register u8 firstColor;
    register u8 foundColorMask;
    Cell *cell;
    u8 pieceIds[4];
    u8 pieceCellCounts[4];
    u8 firstPiece;
    u8 newPiece;

    if ((column >= 7) || (row >= 0x11)) {
        return 0;
    }
    firstPiece = 1;
    *mixedColor = 0;
    uniquePieceCount = 0;
    foundColorMask = 0;
    cell = (Cell *)((u8 *)gBoardCells + (column + row * 10) * 3);
    for (scanRow = row; scanRow < row + 4; scanRow++) {
        for (scanColumn = column; scanColumn < column + 4; scanColumn++, cell++) {
            if (cell->type == 0xA) {
                return 0;
            }
            if (cell->type != 7) {
                if (firstPiece == 0 && firstColor != cell->color) {
                    *mixedColor = 1;
                }
                newPiece = 1;
                for (pieceIndex = 0; pieceIndex < uniquePieceCount; pieceIndex++) {
                    if (pieceIds[pieceIndex] != cell->id) {
                        continue;
                    }
                    pieceCellCounts[pieceIndex]++;
                    newPiece = 0;
                }
                if (newPiece != 0) {
                    if (uniquePieceCount == 4) {
                        return 0;
                    }
pieceIds[uniquePieceCount] = cell->id;
pieceCellCounts[uniquePieceCount++] = 1;
firstPiece = 0;
firstColor = cell->color;
foundColorMask |= 1 << firstColor;
                }
            }
           
        }
        cell += 6;
    }
    for (pieceIndex = 0; pieceIndex < uniquePieceCount; pieceIndex++) {
        if (pieceCellCounts[pieceIndex] < 4) {
            return 0;
        }
    }
    *pieceCount = uniquePieceCount;
    *colorMask = foundColorMask;
    return 1;
}

