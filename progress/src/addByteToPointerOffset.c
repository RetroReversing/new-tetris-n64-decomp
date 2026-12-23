/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/**
 * Adds increment to the byte at pointerBase plus byteOffset, updating that referenced byte in place.
 */
void addByteToPointerOffset(s32 *pointerBase, s32 byteOffset, s32 increment) {
    register u8 *temp_a3;

    temp_a3 = *pointerBase + byteOffset;
    *temp_a3 += increment;
}
