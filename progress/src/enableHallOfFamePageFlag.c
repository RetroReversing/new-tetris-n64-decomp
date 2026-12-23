/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/**
 * Sets bit 0x200 in the supplied hall of fame display flags word.
 */
void enableHallOfFamePageFlag(s32 *displayFlags) {
    *displayFlags |= 0x200;
}
