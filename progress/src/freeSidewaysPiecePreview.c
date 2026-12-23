extern void releaseHeapBlock(void *);
extern s32 *gSidewaysPiecePreviewAllocation;

/**
 * Frees the heap block owned by the sideways piece preview, then frees the preview holder itself. Both
 * pointers are cleared after release so later cleanup can safely skip them.
 */
void freeSidewaysPiecePreview(void) {
    if (gSidewaysPiecePreviewAllocation != 0) {
        if (*gSidewaysPiecePreviewAllocation != 0) {
            releaseHeapBlock((void *)*gSidewaysPiecePreviewAllocation);
            *gSidewaysPiecePreviewAllocation = 0;
        }
        releaseHeapBlock(gSidewaysPiecePreviewAllocation);
        gSidewaysPiecePreviewAllocation = 0;
    }
}
