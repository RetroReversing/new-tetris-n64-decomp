/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/**
 * Sets bit 7 in a hall-of-fame or scroller entry's flags.
 */
void setHallOfFameEntryFlag(s32 *statusFlags) {
    *statusFlags |= 0x80;
}
