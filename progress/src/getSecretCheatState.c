/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 secretCheatState;

/**
 * Returns the current secret cheat state read by the secret cheat thread.
 */
s32 getSecretCheatState(void) {
    return secretCheatState;
}
