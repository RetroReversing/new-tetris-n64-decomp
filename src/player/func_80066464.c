#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void clearPieceCellState(void *);

/**
 * Marks a piece cell state as active, then clears the selected cell in the piece's cell array.
 */
void func_80066464(u8 *pieceState) {
    *(s8 *)(pieceState + 0x1495) = 1;
    clearPieceCellState(((u8 (*)[0xA48]) pieceState)[*(u8 *)(pieceState + 0x1494)]);
}

