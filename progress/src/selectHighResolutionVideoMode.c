/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 currentVideoModeConfig;

/**
 * Sets the global video mode configuration selector to 1. Video initialization and controller input
 * code both call this routine.
 */
void selectHighResolutionVideoMode(void) {
    currentVideoModeConfig = 1;
}
