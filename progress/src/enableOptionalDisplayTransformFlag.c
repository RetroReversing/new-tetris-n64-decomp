/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/**
 * Sets bit 0x10 in the supplied display transform flags word.
 */
void enableOptionalDisplayTransformFlag(s32 *transformFlags) {
    *transformFlags |= 0x10;
}
