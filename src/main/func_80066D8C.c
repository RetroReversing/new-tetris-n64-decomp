#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern s32 gPieceTypeDataPointers[];
s32 hasValidPiecePlacement(void *);

typedef struct { volatile u8 b0, b1; } V2;

/**
 * Temporarily applies a position and rotation change to a piece, checks whether all four cells fit on
 * the board, then restores the piece. Returns the placement check result.
 */
s32 func_80066D8C(void *piece, s32 deltaX, s32 deltaY, s32 rotationDelta) {
    register s32 rotationTable;
    register s32 isValid;

    rotationTable = gPieceTypeDataPointers[*(u8 *)((s8 *)piece + 0x13)];
    *(s8 *)((s8 *)piece + 0x11) += deltaX;
    *(s8 *)((s8 *)piece + 0x12) += deltaY;
    *(u8 *)((s8 *)piece + 0xA) = (*(u8 *)((s8 *)piece + 0xA) + rotationDelta) & 3;
    *(V2 *)((s8 *)piece + 0xF) = ((V2 *)(rotationTable + 0xE))[*(u8 *)((s8 *)piece + 0xA)];
    isValid = hasValidPiecePlacement(piece) & 0xFF;
    *(s8 *)((s8 *)piece + 0x11) -= deltaX;
    *(s8 *)((s8 *)piece + 0x12) -= deltaY;
    *(u8 *)((s8 *)piece + 0xA) = (*(u8 *)((s8 *)piece + 0xA) - rotationDelta) & 3;
    *(V2 *)((s8 *)piece + 0xF) = ((V2 *)(rotationTable + 0xE))[*(u8 *)((s8 *)piece + 0xA)];
    return isValid;
}

