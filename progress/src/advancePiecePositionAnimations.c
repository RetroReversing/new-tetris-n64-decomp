void updateHeldPieceAudioMorphs(s32, s32);
void func_800655C4(s32, s32);

/**
 * Updates a piece position and applies its held-piece audio morph update once per requested step.
 */
void advancePiecePositionAnimations(s32 pieceState, s32 stepCount) {
    register s32 remainingSteps;

    func_800655C4(pieceState + 0x500, stepCount);
    remainingSteps = stepCount;
    if (remainingSteps > 0) {
        do {
            updateHeldPieceAudioMorphs(pieceState + 8, stepCount);
            remainingSteps -= 1;
        } while (remainingSteps > 0);
    }
}
