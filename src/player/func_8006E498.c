#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void *getBoardCell();
/**
 * Checks whether the board cell at the supplied piece position is clear, returning 1 when its cell
 * marker is 7 and 0 otherwise.
 */
s32 func_8006E498(unsigned long long boardPosition) {
    register void *boardCell = getBoardCell(boardPosition);
    if (((u8 *)boardCell)[1] == 7) return 1;
    return 0;
}

