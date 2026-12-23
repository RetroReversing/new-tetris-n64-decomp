#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
typedef struct { s16 a, b; } H4;
typedef struct { char b[4]; } U4;
extern U4 *func_8006D32C(U4 *, U4 *);
extern void *func_8006D2E4(void *, void *);

/**
 * Gets a piece's origin and dimensions, then returns the origin plus half the dimensions as its center
 * offset.
 */
U4 *func_8006D344(U4 *centerOut, U4 *pieceLayout) {
    H4 centerOffset;
    H4 pieceDimensions;
    H4 pieceOrigin;

    func_8006D32C((U4 *)&pieceOrigin, pieceLayout);
    func_8006D2E4(&pieceDimensions, pieceLayout);
    centerOffset.a = (pieceOrigin.a) + ((pieceDimensions.a >> 1));
    centerOffset.b = (pieceOrigin.b) + ((pieceDimensions.b >> 1));
    *(H4 *)centerOut = centerOffset;
    return centerOut;
}
