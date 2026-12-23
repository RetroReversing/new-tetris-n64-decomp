#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern s32 gPieceTypeDataPointers[];
s32 hasValidPiecePlacement(void *);

typedef struct { volatile u8 b0, b1; } V2;

/**
 * Applies a horizontal, vertical, and rotation change to a piece, then checks its board placement. If
 * the new placement is invalid, it restores the previous position and rotation and returns 0;
 * otherwise it returns 1.
 */
s32 func_80066ED4(void *piece, s32 deltaX, s32 deltaY, s32 rotationDelta) {
    register s32 rotationTable;

    rotationTable = gPieceTypeDataPointers[*(u8 *)((s8 *)piece + 0x13)];
    *(s8 *)((s8 *)piece + 0x11) += deltaX;
    *(s8 *)((s8 *)piece + 0x12) += deltaY;
    *(u8 *)((s8 *)piece + 0xA) = (*(u8 *)((s8 *)piece + 0xA) + rotationDelta) & 3;
    *(V2 *)((s8 *)piece + 0xF) = ((V2 *)(rotationTable + 0xE))[*(u8 *)((s8 *)piece + 0xA)];
    if (hasValidPiecePlacement(piece) == 0) {
        *(s8 *)((s8 *)piece + 0x11) -= deltaX;
        *(s8 *)((s8 *)piece + 0x12) -= deltaY;
        *(u8 *)((s8 *)piece + 0xA) = (*(u8 *)((s8 *)piece + 0xA) - rotationDelta) & 3;
        *(V2 *)((s8 *)piece + 0xF) = ((V2 *)(rotationTable + 0xE))[*(u8 *)((s8 *)piece + 0xA)];
        return 0;
    }
    return 1;
}

