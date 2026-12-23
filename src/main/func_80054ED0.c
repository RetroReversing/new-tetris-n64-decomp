#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct {
    s16 a;
    s16 b;
} S2;
/**
 * Reads two signed motion components from the piece state, scales them into a 16-bit vector, stores
 * it, and returns the destination pointer. Used by piece spawn and swap motion calculations.
 */
void *func_80054ED0(void *motionVector, void *pieceState) {
    S2 scaledVector;
    scaledVector.a = (*(s8 *)((s8 *)pieceState + 0x1C)) << 8;
    scaledVector.b = (*(s8 *)((s8 *)pieceState + 0x1D)) << 8;
    *(S2 *)motionVector = scaledVector;
    return motionVector;
}

