#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct { s16 a, b; } H4;
typedef struct { char b[4]; } U4;
extern void getPieceMotionVector(H4 *, void *);
extern void *gPieceTypeDataPointers[];
extern s16 D_800D0520;
extern s16 D_800D0522;

/**
 * Looks up the selected piece type's data, adds the shared horizontal and vertical spawn adjustments,
 * and writes the resulting two-coordinate offset.
 */
U4 *func_80066AA8(U4 *spawnOffset, u8 pieceType) {
    register void *pieceTypeData;
    H4 sp28;
    H4 sp24;

    pieceTypeData = gPieceTypeDataPointers[pieceType];
    getPieceMotionVector(&sp24, pieceTypeData);
    sp28.a = sp24.a + D_800D0520;
    getPieceMotionVector(&sp24, pieceTypeData);
    sp28.b = sp24.b + D_800D0522;
    *(H4 *)spawnOffset = sp28;
    return spawnOffset;
}

