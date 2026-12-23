#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/**
 * Updates a board row's piece height and stores the per-row height change.
 */
void func_800709EC(void *boardRow, u8 pieceHeight, s32 rowCount) {
    *(u8 *)((char *)boardRow + 0x1E) = pieceHeight;
    *(u8 *)((char *)boardRow + 0x1D) = (pieceHeight - *(u8 *)((char *)boardRow + 0x1C)) / rowCount;
}

