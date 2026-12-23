#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct { char b[4]; } U4;

extern U4 getPieceCenterOffset(s32);
extern void storeFallingPieceBytes(u8 *, U4);

/**
 * Initializes a piece's center offset and sets its initial state fields. Called while preparing a new
 * game piece.
 */
void func_80053390(u8 *piece, s32 pieceType) {
    U4 centerOffset = getPieceCenterOffset(pieceType);
    storeFallingPieceBytes(piece + 0x20, centerOffset);
    *(s8 *)(piece + 0x18) = 0;
    *(s8 *)(piece + 0x00) = 5;
    *(s32 *)(piece + 0x1C) = 3;
}

