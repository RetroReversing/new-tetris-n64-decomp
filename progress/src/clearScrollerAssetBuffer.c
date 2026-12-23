void *allocateScrollerAssetBuffer(s32 byteCount);

/** Allocates a scroller asset buffer, records its size, and clears its bytes. */
void clearScrollerAssetBuffer(void *state, s32 byteCount) {
    register u8 *bufferCursor;
    register s32 remainingBytes;
    *((s32 *)((u8 *)state + 4)) = byteCount;
    *((s32 *)((u8 *)state + 8)) = 0;
    *((s32 **)((u8 *)state + 0)) = allocateScrollerAssetBuffer(byteCount);
    remainingBytes = byteCount;
    bufferCursor = *((u8 **)((u8 *)state + 0));
    if (remainingBytes > 0) {
        do {
            remainingBytes -= 1;
            bufferCursor += 1;
            *(bufferCursor - 1) = 0;
        } while (remainingBytes > 0);
    }
}
