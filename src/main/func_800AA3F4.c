#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
s32 releaseHeapBlock(s32, s32 *);
extern s32 overlayResourceReferences;

/**
 * Decrements the reference count for an overlay resource and frees its allocation when the count
 * reaches zero. Returns whether the resource was released.
 */
s32 func_800AA3F4(s32 resourceIndex) {
    *(s32 *)((u8 *)overlayResourceReferences + (resourceIndex * 8)) -= 1;
    if (*(s32 *)((u8 *)overlayResourceReferences + (resourceIndex * 8)) != 0) {
        return 0;
    }
    releaseHeapBlock(*(s32 *)((u8 *)overlayResourceReferences + (resourceIndex * 8) + 4), &overlayResourceReferences);
    *(s32 *)((u8 *)overlayResourceReferences + (resourceIndex * 8) + 4) = 0;
    return 1;
}
