extern s32 *gSidewaysPiecePreviewAllocation;
void copyPieceCell(void *, void *);

/**
 * Copies three rows of the sideways-piece preview into the requested board column. Each row copies one
 * three-byte cell from the preview buffer.
 */
void copySidewaysPiecePreviewRows(s32 destinationColumnOffset) {
    register s32 previewRow;
    if (gSidewaysPiecePreviewAllocation != NULL) {
        for (previewRow = 0; previewRow < 3; previewRow = (u8)(previewRow + 1)) {
            copyPieceCell((previewRow * 3) + destinationColumnOffset, *gSidewaysPiecePreviewAllocation + (previewRow * 8) + 2);
        }
    }
}
