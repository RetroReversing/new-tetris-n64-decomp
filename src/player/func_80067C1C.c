#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 setPieceBoundsFromExtents(void *, s8, s8);

struct __rows_arg0_2 { char pad[0x14]; struct { char p0[0x1]; s8 m1; } e[1]; };
struct __rows_arg0_3 { char pad[0x16]; struct { s8 m2; char p1[0x1]; } e[1]; };
/**
 * Initializes the bounds from the piece's first block, then expands the rectangle to include its
 * remaining three blocks.
 */
void func_80067C1C(u8 *pieceOffsets, void *bounds) {
    register u32 blockIndex;
    register s32 columnOffset;
    register s8 rowOffset;

    setPieceBoundsFromExtents(bounds, *(s8 *)(pieceOffsets + 0x15), *(s8 *)(pieceOffsets + 0x16));
    for (blockIndex = 1; blockIndex < 4; blockIndex++) {
        columnOffset = (((struct __rows_arg0_2 *)pieceOffsets)->e[blockIndex].m1);
        rowOffset = ((struct __rows_arg0_3 *)pieceOffsets)->e[blockIndex].m2;
        if (columnOffset < *(s16 *)bounds) {
            *(s16 *)bounds = columnOffset;
        }
        if (*(s16 *)((u8 *)bounds + 4) < columnOffset) {
            *(s16 *)((u8 *)bounds + 4) = columnOffset;
        }
        if (rowOffset < *(s16 *)((u8 *)bounds + 2)) {
            *(s16 *)((u8 *)bounds + 2) = rowOffset;
        }
        if (*(s16 *)((u8 *)bounds + 6) < rowOffset) {
            *(s16 *)((u8 *)bounds + 6) = rowOffset;
        }
    }
}

