s32 hasGarbageRowSettled(s32);

/**
 * Scans garbage rows from index zero and returns the first settled row, or 19 if none has settled.
 */
s32 findFirstSettledGarbageRow(void) {
    register s32 row = 0;

    do {
        if (hasGarbageRowSettled(row) != 0) {
            return row;
        }
        row++;
    } while (row < 0x13);
    return 0x13;
}
