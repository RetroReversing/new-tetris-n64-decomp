/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
u32 getAudioHardwareStatus();                                /* extern */
extern s32 D_800D3920;

/**
 * Samples the audio hardware status while the audio manager thread is idle and preserves the existing
 * zero-state check.
 */
void checkAudioManagerIdle(s32 unusedArg) {
    u32 audioStatus;

    audioStatus = getAudioHardwareStatus() >> 2;
    if ((audioStatus == 0) && (D_800D3920 == 0)) {
        D_800D3920 = 0;
    }
}
