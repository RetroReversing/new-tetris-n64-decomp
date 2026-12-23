/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/**
 * Clears bit 6 in the Hall of Fame display command flags. The page display calls this helper to reset
 * the flag.
 */
void clearHallOfFameCommandFlag(s32 *commandFlags) {
    *commandFlags &= ~0x40;
}
