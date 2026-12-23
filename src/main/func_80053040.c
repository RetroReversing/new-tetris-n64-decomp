#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern u8 *gCurrentFallingPiece;
extern u8 *gMultisquareTrailVertices;
extern u8 *D_8011F230;
extern void *D_8011FC00;

extern s32 reportAssertionFailure(char *, char *, s32);
extern void updateGameFinishMotion(void *, u32);
extern void clearGameFinishTransitionFlag(u8 *, u32);
extern void advanceGameFinishEffectTimer(u8 *, u32);
extern void updateFinishTimer(u8 *, u32);
extern void advanceClampedValue(void *, f32);
extern void setVisualStateForActivePlayers(void *, s32);

/**
 * Updates the game-finish state, copies its elapsed frame count to related render data, and runs the
 * handler for the current state. Returns the state’s completion flag.
 */
u8 func_80053040(u8 *finishState, u32 frameCount) {
    register s32 elapsedFrames;

    if (finishState[0x18] == 0) {
        return 2;
    }
    finishState[1] = 0;
    advanceClampedValue(finishState + 0xC, (f32)frameCount);
    elapsedFrames = (u32)*(f32 *)(finishState + 0xC);
    elapsedFrames = (u8)elapsedFrames;
    gCurrentFallingPiece[0x14] = elapsedFrames;
    gMultisquareTrailVertices[0x291A] = elapsedFrames;
    D_8011F230[0x5210] = elapsedFrames;
    D_8011F230[0x5729] = elapsedFrames;
    D_8011F230[0x5C58] = elapsedFrames;
    D_8011F230[0x6171] = elapsedFrames;
    setVisualStateForActivePlayers(D_8011FC00, elapsedFrames);

    switch (finishState[0]) {
        case 1:
            clearGameFinishTransitionFlag(finishState, frameCount);
            break;
        case 2:
            advanceGameFinishEffectTimer(finishState, frameCount);
            break;
        case 3:
            updateFinishTimer(finishState, frameCount);
            break;
        case 4:
            finishState[1] = 1;
            break;
        default:
            reportAssertionFailure("invalid state", "gamefinish.c", 0x17F);
            break;
    }
    updateGameFinishMotion(finishState + 0x20, frameCount);
    return finishState[1];
}

