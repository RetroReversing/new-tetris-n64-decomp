/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gPlayerState;

/**
 * Returns the current player state value stored in the shared game state word.
 */
s32 getPlayerState(void) {
    return gPlayerState;
}
