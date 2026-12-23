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

/**
 * Advances both player's turn animations and checks for landing events. When both pieces reach the
 * completed state, it marks the turn as finished.
 */
void func_8006BF90(S_func_8006BC8C_arg0 *turnState, s32 frameStep) {
    if (turnState->unk_00 != 0) {
        return;
    }
    advanceLeftPieceTurnAnimation(turnState, frameStep);
    updateFallingPieceTurnAnimation(turnState, frameStep);
    if (((turnState->unk_10 == 0) && (turnState->unk_12 == 0)) || ((turnState->unk_11 == 0) && (turnState->unk_13 == 0))) {
        startBoardPieceTurnAnimation(turnState);
    }
    if ((turnState->unk_10 == 0) && (turnState->unk_12 != 0) && (turnState->unk_11 == 0) && (turnState->unk_13 != 0)) {
        turnState->unk_00 = 1;
        turnState->unk_01 = 1;
    }
}

