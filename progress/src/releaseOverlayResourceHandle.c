void releaseHeapBlock(s32 *);
void getOverlayResourceReferenceCount(s32);
void releaseOverlayResourceReference(s32);

/**
 * Releases a heap block when the handle contains the -1 sentinel. Otherwise it resolves the handle's
 * resource index and releases that overlay resource reference.
 */
void releaseOverlayResourceHandle(s32 *resourceHandle) {
    s32 resourceIndex;

    resourceIndex = *resourceHandle;
    if (resourceIndex == -1) {
        releaseHeapBlock(resourceHandle);
        return;
    }
    getOverlayResourceReferenceCount(resourceIndex);
    releaseOverlayResourceReference(*resourceHandle);
}
