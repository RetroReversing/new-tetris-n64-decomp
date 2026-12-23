/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/**
 * Sets bit 7 in a controller status word. Callers use the bit to mark the associated status condition.
 */
void setControllerStatusFlag(s32 *statusFlags) {
    *statusFlags |= 0x80;
}
