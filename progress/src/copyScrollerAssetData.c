void *allocateScrollerAssetBuffer(s32);
void releaseHeapBlock(void *);

typedef struct {
    u8 *ptr;
    s32 size;
    s32 unk8;
} A;
typedef struct {
    u8 *ptr;
    s32 size;
} B;
typedef struct { u8 b; } Byte;

/**
 * Resizes the destination scroller asset buffer when the source size changes, then copies the source
 * bytes into it. The destination's auxiliary field is reset after resizing.
 */
void copyScrollerAssetData(A *destination, B *source) {
    register u8 *destinationBytes;
    register u8 *sourceBytes;
    register s32 bytesRemaining;

    if (destination->size != source->size) {
        releaseHeapBlock(destination->ptr);
        destination->size = source->size;
        destination->unk8 = 0;
        destination->ptr = allocateScrollerAssetBuffer(destination->size);
    }
    destinationBytes = destination->ptr;
    bytesRemaining = destination->size;
    sourceBytes = source->ptr;
    if (bytesRemaining > 0) {
        do {
            *(Byte *)destinationBytes = *(Byte *)sourceBytes;
            bytesRemaining -= 1;
            destinationBytes += 1;
            sourceBytes += 1;
        } while (bytesRemaining > 0);
    }
}
