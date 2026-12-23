#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
s32 swapPieceCandidateFields(s32, s32);
s32 partitionPieceCandidates(s32 *, u8, u8, u8);
s32 chooseRandomPieceVariant(s32, s32);

/**
 * Chooses a random piece candidate as the pivot, swaps it into the first slot, and partitions the
 * candidate range on the requested axis. This is the partition step used by the piece candidate sort.
 */
void func_800422F4(s32 *candidateArray, u8 firstIndex, u8 lastIndex, u8 coordinateAxis) {
    register s32 pivotIndex;

    pivotIndex = chooseRandomPieceVariant(firstIndex, lastIndex) & 0xFF;
    swapPieceCandidateFields(*candidateArray + firstIndex * 8, *candidateArray + pivotIndex * 8);
    partitionPieceCandidates(candidateArray, firstIndex, lastIndex, coordinateAxis);
}

