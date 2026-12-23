#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

s32 decrementPieceGroupReference();
s32 resetPieceTrail();
s32 *allocateFallingCubeSlot();
extern s32 boardColumnCellPointers;

/**
 * Initializes a falling piece when it is not already in the active state. It clears the trail, updates
 * the piece fields, releases its held cube slot, and resets the held-cube value.
 */
void func_8006D674(void *piece) {
    if ((*(u8 *)((s8 *)piece + 1)) != 7) {
        do { resetPieceTrail(piece); } while (0);
        decrementPieceGroupReference(boardColumnCellPointers + 0x1608, (*(u8 *)(((s8 *)piece) + 2)));
        (*(s8 *)((s8 *)piece + 0)) = 2;
        (*(u8 *)((s8 *)piece + 1)) = 7U;
        (*(u8 *)((s8 *)piece + 2)) = 0U;
        (*(u8 *)((s8 *)piece + 3)) = 0xFF;
        (*(s32 **)((s8 *)piece + 4)) = piece;
        *allocateFallingCubeSlot() = (*(s32 *)((s8 *)piece + 0xC));
        (*(s32 *)((s8 *)piece + 0xC)) = 0;
    }
}

