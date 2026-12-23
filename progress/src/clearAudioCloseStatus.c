/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/**
 * Clears the status value used by alClose by writing zero through the supplied pointer.
 */
void clearAudioCloseStatus(s32 *status) {
    *status = 0;
}
