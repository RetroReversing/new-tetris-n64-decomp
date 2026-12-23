#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern s32 *gSidewaysPiecePreview;
void copyPieceCell(void *, void *);

/**
 * Copies three rows of the sideways-piece preview into the requested board column. Each row copies one
 * three-byte cell from the preview buffer.
 */
void func_80042738(s32 destinationColumnOffset) {
    register s32 previewRow;
    if (gSidewaysPiecePreview != NULL) {
        for (previewRow = 0; previewRow < 3; previewRow = (u8)(previewRow + 1)) {
            copyPieceCell((previewRow * 3) + destinationColumnOffset, *gSidewaysPiecePreview + (previewRow * 8) + 2);
        }
    }
}

