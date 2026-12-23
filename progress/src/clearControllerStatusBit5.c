/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/**
 * Clears bit 5 in a controller status word.
 */
void clearControllerStatusBit5(s32 *controllerStatus) {
    *controllerStatus &= ~0x20;
}
