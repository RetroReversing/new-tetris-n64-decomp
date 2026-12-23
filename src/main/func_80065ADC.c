#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
void advancePieceMotion(void *, s32);
void func_800655C4(void *, s32);
void updateHeldPieceAudioMorphs(s32, s32);
void advanceHeldPieceMotion(void *, u32);
void func_800659C0(void *, s32);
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
            func_800655C4(pieceHold + 0x518, frames);
            updateHeldPieceAudioMorphs((s32)(pieceHold + 0x20), frames);
            advanceHeldPieceMotion(pieceHold, frames);
            break;
        case 2:
            func_800655C4(pieceHold + 0x518, frames);
            updateHeldPieceAudioMorphs((s32)(pieceHold + 0x20), frames);
            advanceHeldPieceMotion(pieceHold, frames);
            func_800659C0(pieceHold, frames);
            break;
        default:
            reportGameError("PieceHoldPiece_Update", "piecehold.c");
            break;
    }
}

