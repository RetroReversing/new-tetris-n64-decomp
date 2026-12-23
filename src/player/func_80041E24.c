#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern void freeHeapBlock(void *);
extern s32 *sidewaysPiecePreviewAllocation;

/**
 * Frees the heap block owned by the sideways piece preview, then frees the preview holder itself. Both
 * pointers are cleared after release so later cleanup can safely skip them.
 */
void func_80041E24(void) {
    if (sidewaysPiecePreviewAllocation != 0) {
        if (*sidewaysPiecePreviewAllocation != 0) {
            freeHeapBlock((void *)*sidewaysPiecePreviewAllocation);
            *sidewaysPiecePreviewAllocation = 0;
        }
        freeHeapBlock(sidewaysPiecePreviewAllocation);
        sidewaysPiecePreviewAllocation = 0;
    }
}

