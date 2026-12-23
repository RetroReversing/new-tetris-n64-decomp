/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/**
 * Clears the error flag bit in a controller status word.
 */
void clearControllerErrorFlag(s32 *controllerStatus) {
    *controllerStatus &= ~0x80;
}
