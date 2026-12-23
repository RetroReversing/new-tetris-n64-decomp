#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct { s16 a; s16 b; } S2;

typedef struct {
    char pad0[0x1E];
    u8 m1E;
} Rec_func_80054F08_arg1;

/**
 * Reads the two 8.8 fixed-point dimensions from a piece type record and copies them to the output
 * pair. It is shared by piece dimension and swap display position setup.
 */
void *func_80054F08(void *dimensionsOut, void *pieceData) {
    S2 dimensions;

    dimensions.a = (*(s8 *)((s8 *)pieceData + ((((Rec_func_80054F08_arg1 *) pieceData)->m1E) * 2) + 0xE)) << 8;
    dimensions.b = (*(s8 *)((s8 *)pieceData + ((((Rec_func_80054F08_arg1 *) pieceData)->m1E) * 2) + 0xF)) << 8;
    *(S2 *)dimensionsOut = dimensions;
    return dimensionsOut;
}

