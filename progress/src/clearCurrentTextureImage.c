/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 currentTextureImage;

/**
 * Clears the current texture image pointer. This resets the renderer's tracked texture image state.
 */
void clearCurrentTextureImage(void) {
    currentTextureImage = 0;
}
