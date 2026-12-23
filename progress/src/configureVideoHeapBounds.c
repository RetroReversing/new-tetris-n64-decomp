extern s32 D_800D3190;
extern s32 D_801201D0;
extern s32 D_801201D4;
/**
 * Aligns the heap start and size to 16-byte boundaries, then initializes the heap control block and
 * records the original range. Video and subsystem startup call it before allocating resources.
 */
void configureVideoHeapBounds(s32 heapStart, s32 heapSize)
{
    register s32 alignedHeapStart;
    alignedHeapStart = heapStart;
    alignedHeapStart = (alignedHeapStart + 0xF) & ~0xF;
    heapSize = (heapSize + 0xF) & ~0xF;
    D_800D3190 = alignedHeapStart;
    *((s32 *) ((u8 *) D_800D3190 + 0)) = 0;
    *((s32 *) ((u8 *) D_800D3190 + 4)) = heapSize - 0x10;
    *((s32 *) ((u8 *) D_800D3190 + 8)) = 0;
    *((s32 *) ((u8 *) D_800D3190 + 0xC)) = 0;
    D_801201D0 = heapStart;
    D_801201D4 = heapStart + heapSize;
}
