/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/**
 * Converts an integer to a 16-bit boolean result, returning 1 for any nonzero value and 0 otherwise.
 */
s32 isNonzero(s32 value) {

    return (value != 0) ? (s16) (1) : (s16) (0);
}
