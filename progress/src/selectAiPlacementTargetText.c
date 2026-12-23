/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char aiPlacementTextBuffers[];
extern void *gCurrentAiPlacementTargetText;

/**
 * Selects the AI placement target text buffer for the given player index.
 */
void selectAiPlacementTargetText(u8 playerIndex) {
    gCurrentAiPlacementTargetText = ((playerIndex) * 0xB8) + aiPlacementTextBuffers;
}
