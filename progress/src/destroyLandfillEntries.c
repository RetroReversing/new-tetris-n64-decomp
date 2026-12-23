void finishLandfillEntryDestruction(s32);
void freeHeapBlock(s32);

/**
 * Calls the landfill entry destructor for every 12-byte entry, then releases the array's heap block.
 */
void destroyLandfillEntries(u8 *landfill) {
    register s32 entryIndex;
    entryIndex = 0;
    if (entryIndex < *(u8 *)(landfill + 4)) {
        do {
            finishLandfillEntryDestruction(*(s32 *)(landfill + 0) + entryIndex * 0xC);
            entryIndex += 1;
        } while (entryIndex < *(u8 *)(landfill + 4));
    }
    freeHeapBlock(*(s32 *)(landfill + 0));
}
