#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void updateHeldPieceAudioMorphs(s32, s32);
void toggleActivePieceMotionBuffer(s32, s32);

/**
 * Updates a piece position and applies its held-piece audio morph update once per requested step.
 */
void func_800666D0(s32 pieceState, s32 stepCount) {
    register s32 remainingSteps;

    toggleActivePieceMotionBuffer(pieceState + 0x500, stepCount);
    remainingSteps = stepCount;
    if (remainingSteps > 0) {
        do {
            updateHeldPieceAudioMorphs(pieceState + 8, stepCount);
            remainingSteps -= 1;
        } while (remainingSteps > 0);
    }
}

