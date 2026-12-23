#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct { s16 a, b; } H4;
typedef struct { char b[4]; } U4;
typedef struct { void *ptr; u8 field4; } InStruct;

extern void getPieceMotionVector(H4 *, void *);

/**
 * Builds the motion target for a piece during a swap animation, adjusting the base position by the
 * piece size.
 */
U4 *func_8006D0AC(U4 *target, InStruct *piece) {
    H4 sp1C;

    getPieceMotionVector(&sp1C, piece->ptr);
    sp1C.a += (piece->field4 >> 1) << 8;
    sp1C.b -= 0x100;
    *(H4 *)target = sp1C;
    return target;
}

