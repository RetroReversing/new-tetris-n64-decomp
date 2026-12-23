s32 preparePieceCandidatePartition(s32, u8, u8, u8);

/**
 * Recursively partitions a candidate range around a selected pivot index. The recursive calls process
 * the two ranges on either side of the pivot.
 */
void sortEntryRange(s32 entries, u8 firstIndex, u8 lastIndex, u8 sortMode) {
    register s32 pivotIndex;
    if ((s32)firstIndex < (s32)lastIndex) {
        pivotIndex = preparePieceCandidatePartition(entries, firstIndex, lastIndex, sortMode) & 0xFF;
        sortEntryRange(entries, firstIndex, (u8)pivotIndex, sortMode);
        pivotIndex = (pivotIndex + 1) & 0xFF;
        sortEntryRange(entries, (u8)pivotIndex, lastIndex, sortMode);
    }
}
