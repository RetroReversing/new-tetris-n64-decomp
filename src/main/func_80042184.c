#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void swapPieceCandidateFields(void *, void *);
s16 getPieceCandidateMetric(void *, register u8);
s32 comparePieceCandidateAxis(s16, s16, u8);

/**
 * Partitions piece candidates around the selected entry's coordinate on one axis and returns the final
 * partition index.
 */
s32 func_80042184(s32 *candidateArray, u8 pivotIndex, u8 lastIndex, u8 coordinateAxis) {
    register s16 pivotValue;
    register s16 leftIndex;
    register s16 rightIndex;

    pivotValue = getPieceCandidateMetric(*candidateArray + pivotIndex * 8, coordinateAxis);
    leftIndex = pivotIndex - 1;
    rightIndex = lastIndex + 1;
loop_1:
    rightIndex -= 1;
    if (comparePieceCandidateAxis(getPieceCandidateMetric(*candidateArray + rightIndex * 8, coordinateAxis), pivotValue, coordinateAxis) < 0) {
        goto loop_1;
    }
    do {
        leftIndex += 1;
    } while (comparePieceCandidateAxis(getPieceCandidateMetric(*candidateArray + leftIndex * 8, coordinateAxis), pivotValue, coordinateAxis) > 0);
    if (leftIndex < rightIndex) {
        swapPieceCandidateFields(*candidateArray + leftIndex * 8, *candidateArray + rightIndex * 8);
        goto loop_1;
    }
    return rightIndex & 0xFF;
}

