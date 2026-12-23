#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct { s16 a, b; } H4;
typedef struct { char b[4]; } U4;
extern void readPieceTypeDimensions(H4 *, void *);
extern void *gPieceTypeDataPointers[];

/**
 * Loads a piece type's two dimensions from its table, scales them by 0x80, and writes the pair to the
 * caller's output buffer.
 */
U4 *func_80066B3C(U4 *dimensionsOut, u8 pieceType) {
    register void *pieceData;
    H4 dimensions;

    pieceData = gPieceTypeDataPointers[pieceType];
    readPieceTypeDimensions(&dimensions, pieceData);
    dimensions.a += 0x80;
    dimensions.b += 0x80;
    *(H4 *)dimensionsOut = dimensions;
    return dimensionsOut;
}
