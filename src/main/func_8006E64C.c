#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void enqueueBoardPieceUpdate(u8 *, s32, u8);
extern s32 boardColumnCellPointers;

/**
 * Checks whether the board coordinates are in range and whether the cell contains a removable piece.
 * If so, clears that piece from the board's active storage.
 */
void func_8006E64C(s32 column, s32 row) {
    register void *cell;

    if (column < 0 || column >= 0xA || row < 0 || row >= 0x14) {
        return;
    }
    cell = *(void **)((u8 *)boardColumnCellPointers + ((column + row * 0xA) * 4) + 4);
    if (((u8 *)cell)[1] == 7) {
        return;
    }
    enqueueBoardPieceUpdate((u8 *)(boardColumnCellPointers + 0x344), (s32)cell, 1);
}

