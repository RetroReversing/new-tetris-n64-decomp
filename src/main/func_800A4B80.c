#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 currentTextureImage;

/**
 * Clears the current texture image pointer. This resets the renderer's tracked texture image state.
 */
void func_800A4B80(void) {
    currentTextureImage = 0;
}

