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

s32 isGarbageRowSettled(s32);
s32 hasUnfilledCellsInColumn(s32);
void shiftBoardRowsAndRefillTop(void *);
extern u8 *D_8011FC80;

/**
 * Advances the garbage row animation state. It handles special completion checks, shifts rows when the
 * delay reaches zero, and updates progress and delay fields.
 */
void func_80072E3C(void) {
    register u8 *animationState;

    animationState = D_8011FC80;
    if (M2C_FIELD(animationState, u8 *, 3) != 0) {
        if (hasUnfilledCellsInColumn(3) != 0) {
            M2C_FIELD(animationState, s8 *, 2) = 2;
            return;
        }
        goto block_5;
    }
    if (isGarbageRowSettled(0) != 0) {
        M2C_FIELD(animationState, s8 *, 4) = 1;
        return;
    }
block_5:
    if (M2C_FIELD(animationState, u8 *, 6) == 0) {
        shiftBoardRowsAndRefillTop(animationState + 0x14);
        M2C_FIELD(animationState, u8 *, 0x1C) = (u8) (M2C_FIELD(animationState, u8 *, 0x1C) - 1);
        M2C_FIELD(animationState, u8 *, 5) = (u8) (M2C_FIELD(animationState, u8 *, 5) + 1);
        M2C_FIELD(animationState, u8 *, 6) = 4U;
        if ((M2C_FIELD(animationState, u8 *, 0x1C) == 0) || ((s32) M2C_FIELD(animationState, u8 *, 5) >= (s32) M2C_FIELD(animationState, u8 *, 0x10))) {
            M2C_FIELD(animationState, s8 *, 2) = 2;
        }
    } else {
        M2C_FIELD(animationState, u8 *, 6) = (u8) (M2C_FIELD(animationState, u8 *, 6) - 1);
    }
}

