#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct { s16 lo; s16 hi; } Pair8006576C;
s32 initializePieceDisplayState();
s32 initializeFourPieceDisplayBlocks();
extern char D_800D0008[];
extern char gPieceTypeDataPointers[];

/**
 * Builds the rendered piece for a swap animation from its rotation and size. It also initializes the
 * animation timing fields and marks the animation active.
 */
void func_8006576C(u8 *animation, u8 rotation, Pair8006576C origin, Pair8006576C pieceSize, u16 color, s16 frameCount, s32 interpolationSteps)
{
    origin.lo += 0x80;
    origin.hi += 0x80;
    initializePieceDisplayState(animation + 0x10, *(s32 *)(gPieceTypeDataPointers + (rotation * 4)), origin, pieceSize, color, 0xFF);
    initializeFourPieceDisplayBlocks(animation + 0x10, &D_800D0008);
    *(s16 *)((s8 *)animation + 2) = 0;
    *(s16 *)((s8 *)animation + 6) = 0xAA0;
    *(s16 *)((s8 *)animation + 4) = (s16)(((s32)(*(s16 *)((s8 *)animation + 6) - *(s16 *)((s8 *)animation + 2))) / interpolationSteps);
    *(s16 *)((s8 *)animation + 8) = frameCount;
    *(s8 *)((s8 *)animation + 0) = 1;
}

