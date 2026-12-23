#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern s32 *sidewaysPiecePreviewAllocation;
void copyPieceCell(void *, void *);

/**
 * Copies three rows of the sideways-piece preview into the requested board column. Each row copies one
 * three-byte cell from the preview buffer.
 */
void func_80042738(s32 destinationColumnOffset) {
    register s32 previewRow;
    if (sidewaysPiecePreviewAllocation != NULL) {
        for (previewRow = 0; previewRow < 3; previewRow = (u8)(previewRow + 1)) {
            copyPieceCell((previewRow * 3) + destinationColumnOffset, *sidewaysPiecePreviewAllocation + (previewRow * 8) + 2);
        }
    }
}

