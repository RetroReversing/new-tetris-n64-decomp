#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
typedef struct {
    s16 f0;
    s16 f2;
    s16 f4;
    s16 f6;
} S67;

s32 expandPieceBounds(s32, S67 *);

/**
 * Returns the vertical height of a piece's bounding box. It expands the piece bounds, then computes
 * the inclusive row span from minimum to maximum.
 */
s32 func_80067D1C(s32 pieceOffsets)
{
    S67 sp18;
    expandPieceBounds(pieceOffsets, &sp18);
    return sp18.f6 - sp18.f2 + 1;
}

