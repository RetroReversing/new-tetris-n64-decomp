/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/**
 * Clears bit 3 in an audio command flags word. The change is applied directly to the supplied word.
 */
void clearAudioCommandPendingFlag(s32 *commandFlags) {
    *commandFlags &= ~8;
}
