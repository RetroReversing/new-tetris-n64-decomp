/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/**
 * Sets bit 0x40 in the supplied hall of fame display flags word.
 */
void enableHallOfFameDisplayFlag(s32 *statusFlags) {
    *statusFlags |= 0x40;
}
