s32 resetPieceBlockTransform(s32, s32);
/**
 * Resets the transform of each of the 16 blocks in a menu entry.
 */
void resetMenuEntryBlockTransforms(s32 menuEntry) {
    s32 blockIndex;
    blockIndex = 0;
    blockIndex = 0;
    do {
        resetPieceBlockTransform(menuEntry, blockIndex);
    } while (++blockIndex < 0x10);
}
