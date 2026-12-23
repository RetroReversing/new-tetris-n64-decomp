#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
void freeHeapBlock(s32 *);
void getOverlayResourceReferenceCount(s32);
void releaseOverlayResourceReference(s32);

/**
 * Releases a heap block when the handle contains the -1 sentinel. Otherwise it resolves the handle's
 * resource index and releases that overlay resource reference.
 */
void func_800AA874(s32 *resourceHandle) {
    s32 resourceIndex;

    resourceIndex = *resourceHandle;
    if (resourceIndex == -1) {
        freeHeapBlock(resourceHandle);
        return;
    }
    getOverlayResourceReferenceCount(resourceIndex);
    releaseOverlayResourceReference(*resourceHandle);
}

