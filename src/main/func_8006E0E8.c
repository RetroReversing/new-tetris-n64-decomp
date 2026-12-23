#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void initializeBoardPieceCellAnimationSecondary(s32, s32, s32);
void reportGameError(u8 *, void *);
extern s32 boardColumnCellPointers;

/**
 * Swaps the piece references at two board coordinates and updates each moved piece's position. It
 * reports invalid source or destination coordinates before performing the swap.
 */
void func_8006E0E8(s32 sourceX, s32 sourceY, s32 destinationX, s32 destinationY) {
    register s32 *sourceCell;
    register s32 *destinationCell;
    register s32 savedPiece;
    register s32 pieceAddress;

    if ((sourceX < 0) || (sourceX >= 0xA) || (sourceY < 0) || (sourceY >= 0x14)) {
        reportGameError("BoardPieces:SwapCubes", "Invalid source");
    }
    if ((destinationX < 0) || (destinationX >= 0xA) || (destinationY < 0) || (destinationY >= 0x14)) {
        reportGameError("BoardPieces:SwapCubes", "Invalid dest");
    }
    sourceCell = (s32 *)boardColumnCellPointers + (sourceX + (sourceY * 0xA));
    destinationCell = (s32 *)boardColumnCellPointers + (destinationX + (destinationY * 0xA));
    savedPiece = sourceCell[1];
    sourceCell[1] = destinationCell[1];
    destinationCell[1] = savedPiece;
    pieceAddress = ((s32 *)boardColumnCellPointers + (sourceX + (sourceY * 0xA)))[1];
    sourceCell++;
    destinationCell++;
    initializeBoardPieceCellAnimationSecondary(pieceAddress + 8, sourceX, sourceY);
    pieceAddress = ((s32 *)boardColumnCellPointers + (destinationX + (destinationY * 0xA)))[1];
    initializeBoardPieceCellAnimationSecondary(pieceAddress + 8, destinationX, destinationY);
}

