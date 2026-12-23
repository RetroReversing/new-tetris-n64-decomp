#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
s32 preparePieceCandidatePartition(s32, u8, u8, u8);

/**
 * Recursively partitions a candidate range around a selected pivot index. The recursive calls process
 * the two ranges on either side of the pivot.
 */
void func_80042368(s32 entries, u8 firstIndex, u8 lastIndex, u8 sortMode) {
    register s32 pivotIndex;
    if ((s32)firstIndex < (s32)lastIndex) {
        pivotIndex = preparePieceCandidatePartition(entries, firstIndex, lastIndex, sortMode) & 0xFF;
        func_80042368(entries, firstIndex, (u8)pivotIndex, sortMode);
        pivotIndex = (pivotIndex + 1) & 0xFF;
        func_80042368(entries, (u8)pivotIndex, lastIndex, sortMode);
    }
}

