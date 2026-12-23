extern s32 D_A4500004;

/**
 * Reads and returns the audio hardware status word from register 0xA4500004. Audio task submission and
 * idle checks use this value to inspect hardware state.
 */
s32 getAudioHardwareStatus(void) {
    return *(s32 *)0xA4500004;
}
