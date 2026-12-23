extern s32 *gSidewaysPiecePreviewAllocation;

/**
 * Resets all 200 sideways piece preview entries to their empty marker and zero coordinates.
 */
void clearSidewaysPiecePreview(void) {
    register u8 entryIndex;
    register u8 *entry;

    if (gSidewaysPiecePreviewAllocation != NULL) {
        for (entryIndex = 0; entryIndex < 200; entryIndex++) {
            entry = (u8 *)((s32)*gSidewaysPiecePreviewAllocation + entryIndex * 8);
            *(s16 *)entry = -0x8000;
            *(s8 *)(entry + 2) = 0;
            *(s8 *)(entry + 3) = 0;
            *(s8 *)(entry + 4) = 0;
        }
    }
}
