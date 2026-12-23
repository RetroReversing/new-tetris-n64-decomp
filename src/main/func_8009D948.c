#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
/** Averages the grid coordinates of a piece's four blocks and stores the center. */
void func_8009D948(void *gameState, u8 pieceIndex) {
    s32 centerX, centerY;
    register s32 blockPositions;
    u8 blockIndex0, blockIndex1, blockIndex2, blockIndex3;

    blockPositions = *(s32 *)((s8 *)gameState + 0x12C);
    blockIndex0 = *(u8 *)((s8 *)*(s32 *)((s8 *)gameState + 0x130) + pieceIndex * 0x1D0);
    blockIndex1 = *(u8 *)((s8 *)*(s32 *)((s8 *)gameState + 0x130) + pieceIndex * 0x1D0 + 1);
    blockIndex2 = *(u8 *)((s8 *)*(s32 *)((s8 *)gameState + 0x130) + pieceIndex * 0x1D0 + 2);
    blockIndex3 = *(u8 *)((s8 *)*(s32 *)((s8 *)gameState + 0x130) + pieceIndex * 0x1D0 + 3);


    centerX = *(s16 *)((s8 *)blockPositions + blockIndex0 * 8 * 0x10);
    centerX += *(s16 *)(blockPositions + blockIndex0 * 8 * 0x10 + 0x10);
    centerX += *(s16 *)(blockPositions + blockIndex1 * 8 * 0x10);
    centerX += *(s16 *)(blockPositions + blockIndex1 * 8 * 0x10 + 0x10);
    centerX += *(s16 *)(blockPositions + blockIndex2 * 8 * 0x10);
    centerX += *(s16 *)(blockPositions + blockIndex2 * 8 * 0x10 + 0x10);
    centerX += *(s16 *)(blockPositions + blockIndex3 * 8 * 0x10);
    centerX += *(s16 *)(blockPositions + blockIndex3 * 8 * 0x10 + 0x10);

    centerY = *(s16 *)((s8 *)blockPositions + blockIndex0 * 8 * 0x10 + 2);
    centerY += *(s16 *)(blockPositions + blockIndex0 * 8 * 0x10 + 0x12);
    centerY += *(s16 *)(blockPositions + blockIndex1 * 8 * 0x10 + 2);
    centerY += *(s16 *)(blockPositions + blockIndex1 * 8 * 0x10 + 0x12);
    centerY += *(s16 *)(blockPositions + blockIndex2 * 8 * 0x10 + 2);
    centerY += *(s16 *)(blockPositions + blockIndex2 * 8 * 0x10 + 0x12);
    centerY += *(s16 *)(blockPositions + blockIndex3 * 8 * 0x10 + 2);
    centerY += *(s16 *)(blockPositions + blockIndex3 * 8 * 0x10 + 0x12);

    centerX = centerX >> 3;
    centerY = centerY >> 3;
    *(f32 *)((s8 *)*(s32 *)((s8 *)gameState + 0x130) + pieceIndex * 0x1D0 + 4) = (f32)centerX;
    *(f32 *)((s8 *)*(s32 *)((s8 *)gameState + 0x130) + pieceIndex * 0x1D0 + 8) = (f32)centerY;
    *(f32 *)((s8 *)*(s32 *)((s8 *)gameState + 0x130) + pieceIndex * 0x1D0 + 0xC) = 0.0f;
}

