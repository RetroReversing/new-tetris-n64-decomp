extern void freeHeapBlock(void *);
extern s32 *sidewaysPiecePreviewAllocation;

/**
 * Frees the heap block owned by the sideways piece preview, then frees the preview holder itself. Both
 * pointers are cleared after release so later cleanup can safely skip them.
 */
void freeSidewaysPiecePreview(void) {
    if (sidewaysPiecePreviewAllocation != 0) {
        if (*sidewaysPiecePreviewAllocation != 0) {
            freeHeapBlock((void *)*sidewaysPiecePreviewAllocation);
            *sidewaysPiecePreviewAllocation = 0;
        }
        freeHeapBlock(sidewaysPiecePreviewAllocation);
        sidewaysPiecePreviewAllocation = 0;
    }
}
