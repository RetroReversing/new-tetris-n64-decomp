extern void advanceNextPiecePreview(void);
extern u8 *gMultisquareTrailVertices;

/**
 * Reads the queued piece value from the current preview slot, advances the preview, and returns the
 * saved value.
 */
s32 getQueuedPieceAndAdvancePreview(void) {
    register u8 *previewState;
    register s32 queuedPiece;

    previewState = gMultisquareTrailVertices;
    queuedPiece = ((u8 (*)[0xA28])previewState)[*(u8 *)(previewState + 0x2918)][0x78];
    advanceNextPiecePreview();
    return queuedPiece;
}
