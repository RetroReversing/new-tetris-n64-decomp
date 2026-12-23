#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void readPieceTypeDimensions(s16 *, s32);

typedef struct { s16 a, b; } H4;
/**
 * Builds the two display positions used during a piece swap and copies them to the caller's buffer.
 */
void *func_8006D11C(void *destination, s32 *playerRecord) {
    H4 piecePositions;
    readPieceTypeDimensions(&piecePositions.a, *playerRecord);
    piecePositions.a += 0x80;
    piecePositions.b += 0x80;
    *(H4 *)destination = piecePositions;
    return destination;
}

