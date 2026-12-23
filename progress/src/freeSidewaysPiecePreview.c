extern void releaseHeapBlock(void *);
extern s32 *gSidewaysPiecePreview;

/**
 * Frees the heap block owned by the sideways piece preview, then frees the preview holder itself. Both
 * pointers are cleared after release so later cleanup can safely skip them.
 */
void freeSidewaysPiecePreview(void) {
    if (gSidewaysPiecePreview != 0) {
        if (*gSidewaysPiecePreview != 0) {
            releaseHeapBlock((void *)*gSidewaysPiecePreview);
            *gSidewaysPiecePreview = 0;
        }
        releaseHeapBlock(gSidewaysPiecePreview);
        gSidewaysPiecePreview = 0;
    }
}
