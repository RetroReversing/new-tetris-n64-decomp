#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void startLogoFadeIn(f32); /* matched callee */
void startLogoFadeOut(f32); /* matched callee */
void initializeWonderHallTransition(void); /* matched callee */
void releaseWonderHallDisplayAssets(void); /* matched callee */
M2C_UNK waitForAssetTransfers();                            /* extern */
M2C_UNK updateHallOfFameTextState(void **);                     /* extern */
s32 updateLogoFade();                                /* extern */
s32 updateLogoFadeOut();                                /* extern */
extern s8 wonderSceneReady;
extern void *wonderHallDisplayTransforms;
extern s32 wonderHallRevealThreshold;
extern s32 wonderHallTransitionState;
extern s32 wonderHallTransitionPending;
extern s32 wonderHallRevealFrames;
extern s32 wonderHallFadeOutActive;
extern M2C_UNK aiPlacementTextBuffers;

/**
 * Advances the Wonder Hall of Fame reveal and logo fade. Once the text is ready, it waits for asset
 * transfers and marks the scene ready.
 */
void func_80083160(void) {
    if (wonderHallTransitionState == 0) {
        if (wonderHallTransitionPending != 0) {
            initializeWonderHallTransition();
            wonderHallTransitionPending = 0;
            startLogoFadeOut(100.0f);
            wonderHallFadeOutActive = 1;
            updateLogoFadeOut();
            wonderHallRevealFrames = 0;
            return;
        }
        if (((M2C_FIELD(&aiPlacementTextBuffers, s32 *, 0x24) & 0x8000) || ((s32) M2C_FIELD(wonderHallDisplayTransforms, u16 *, 6) >= wonderHallRevealThreshold)) && (wonderHallRevealFrames >= 0x3D)) {
            startLogoFadeIn(20.0f);
            wonderHallTransitionPending = 1;
            wonderHallTransitionState = 1;
            wonderHallFadeOutActive = 0;
        }
        updateHallOfFameTextState(&wonderHallDisplayTransforms);
        wonderHallRevealFrames += 1;
        if ((wonderHallFadeOutActive != 0) && (updateLogoFadeOut() == 1)) {
            wonderHallFadeOutActive = 0;
        }
        goto block_10;
    }
block_10:
    if (wonderHallTransitionState == 1) {
        if (wonderHallTransitionPending != 0) {
            wonderHallTransitionPending = 0;
        } else {
            updateHallOfFameTextState(&wonderHallDisplayTransforms);
        }
        if (updateLogoFade() == 1) {
            waitForAssetTransfers();
            releaseWonderHallDisplayAssets();
            wonderHallTransitionPending = 1;
            wonderSceneReady = 1;
        }
    }
}
