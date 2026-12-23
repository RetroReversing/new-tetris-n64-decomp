#include "decompdecomp_sync_900c37162cc647dff62b.h"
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

M2C_UNK initializePauseMenuSelection(void *);
M2C_UNK resetStateTransitionFields(void *);
M2C_UNK playPieceMoveSound(M2C_UNK *, M2C_UNK *, M2C_UNK);
extern M2C_UNK wonderPauseMenuSoundBank;
extern M2C_UNK D_8011EF54;
extern M2C_UNK pieceAudioState;

/**
 * Reads the actor's transition flags and advances its current state through the corresponding linked
 * states. Selected transitions also notify the game state system, and the terminal flag invokes the
 * current state's callback.
 */
void func_80071E58(void *actor) {
    register s32 transitionFlags;

    transitionFlags = M2C_FIELD(&D_8011EF54, M2C_UNK *, M2C_FIELD(actor, u8 *, 0x89) * 0xB8);
    if (transitionFlags & 0x800) {
        if (M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x84), s32 *, 0x24) != 0) {
            resetStateTransitionFields(M2C_FIELD(actor, M2C_UNK **, 0x84));
            M2C_FIELD(actor, M2C_UNK **, 0x84) = M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x84), M2C_UNK **, 0x24);
            initializePauseMenuSelection(M2C_FIELD(actor, M2C_UNK **, 0x84));
            playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 1);
        }
    }
    if (transitionFlags & 0x400) {
        if (M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x84), s32 *, 0x28) != 0) {
            resetStateTransitionFields(M2C_FIELD(actor, M2C_UNK **, 0x84));
            M2C_FIELD(actor, M2C_UNK **, 0x84) = M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x84), M2C_UNK **, 0x28);
            initializePauseMenuSelection(M2C_FIELD(actor, M2C_UNK **, 0x84));
            playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 1);
        }
    }
    if (transitionFlags & 0x100) {
        if (M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x84), s32 *, 0x30) != 0) {
            resetStateTransitionFields(M2C_FIELD(actor, M2C_UNK **, 0x84));
            M2C_FIELD(actor, M2C_UNK **, 0x84) = M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x84), M2C_UNK **, 0x30);
            initializePauseMenuSelection(M2C_FIELD(actor, M2C_UNK **, 0x84));
        }
    }
    if (transitionFlags & 0x200) {
        if (M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x84), s32 *, 0x2C) != 0) {
            resetStateTransitionFields(M2C_FIELD(actor, M2C_UNK **, 0x84));
            M2C_FIELD(actor, M2C_UNK **, 0x84) = M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x84), M2C_UNK **, 0x2C);
            initializePauseMenuSelection(M2C_FIELD(actor, M2C_UNK **, 0x84));
        }
    }
    if ((transitionFlags & 0x8000) && (M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x84), s32 *, 0x20) != 0)) {
        playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 4);
        M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x84), M2C_UNK (**)(void *), 0x20)(actor);
    }
}

