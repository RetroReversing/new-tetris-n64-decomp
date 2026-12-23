/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/**
 * Clears bit 6 in an audio command flags word. This helper resets that flag in place.
 */
void clearAudioCommandFlag(s32 *commandFlags) {
    *commandFlags &= ~0x40;
}
