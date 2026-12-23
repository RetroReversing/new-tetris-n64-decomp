#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void advancePieceMotion(void *, s32);
void toggleActivePieceMotionBuffer(void *, s32);
void updateHeldPieceAudioMorphs(s32, s32);
void advanceHeldPieceMotion(void *, u32);
void initializePieceVisualsIfNeeded(void *, s32);
void reportGameError(u8 *, void *);

/**
 * Updates the held piece for one frame count. It advances the shared piece animation and, for active
 * hold states, updates its display, audio morphs, and movement.
 */
void func_80065ADC(u8 *pieceHold, s32 frames) {
    advancePieceMotion(pieceHold + 0x538, frames);
    switch (*pieceHold) {
        case 0:
            break;
        case 1:
            toggleActivePieceMotionBuffer(pieceHold + 0x518, frames);
            updateHeldPieceAudioMorphs((s32)(pieceHold + 0x20), frames);
            advanceHeldPieceMotion(pieceHold, frames);
            break;
        case 2:
            toggleActivePieceMotionBuffer(pieceHold + 0x518, frames);
            updateHeldPieceAudioMorphs((s32)(pieceHold + 0x20), frames);
            advanceHeldPieceMotion(pieceHold, frames);
            initializePieceVisualsIfNeeded(pieceHold, frames);
            break;
        default:
            reportGameError("PieceHoldPiece_Update", "piecehold.c");
            break;
    }
}

