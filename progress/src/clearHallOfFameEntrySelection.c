/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/**
 * Clears bit 9 in a hall of fame entry flags word.
 */
void clearHallOfFameEntrySelection(s32 *entryFlags) {
    *entryFlags &= ~0x200;
}
