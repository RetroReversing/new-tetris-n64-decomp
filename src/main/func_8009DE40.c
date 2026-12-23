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
 * Resets the selected piece block’s position and rotation values, then marks it enabled. The block is
 * selected from the piece system’s block array.
 */
void func_8009DE40(void *pieceSystem, u8 blockIndex) {
    M2C_FIELD((M2C_FIELD(pieceSystem, s32 *, 0x130) + (blockIndex * 0x1D0)), f32 *, 0x10) = 0.0f;
    M2C_FIELD((M2C_FIELD(pieceSystem, s32 *, 0x130) + (blockIndex * 0x1D0)), f32 *, 0x14) = 0.0f;
    M2C_FIELD((M2C_FIELD(pieceSystem, s32 *, 0x130) + (blockIndex * 0x1D0)), f32 *, 0x18) = 0.0f;
    M2C_FIELD((M2C_FIELD(pieceSystem, s32 *, 0x130) + (blockIndex * 0x1D0)), f32 *, 0x1C) = 0.0f;
    M2C_FIELD((M2C_FIELD(pieceSystem, s32 *, 0x130) + (blockIndex * 0x1D0)), f32 *, 0x20) = 0.0f;
    M2C_FIELD((M2C_FIELD(pieceSystem, s32 *, 0x130) + (blockIndex * 0x1D0)), f32 *, 0x24) = 0.0f;
    M2C_FIELD((M2C_FIELD(pieceSystem, s32 *, 0x130) + (blockIndex * 0x1D0)), f32 *, 0x1AC) = 0.0f;
    M2C_FIELD((M2C_FIELD(pieceSystem, s32 *, 0x130) + (blockIndex * 0x1D0)), f32 *, 0x1B4) = 0.0f;
    M2C_FIELD((M2C_FIELD(pieceSystem, s32 *, 0x130) + (blockIndex * 0x1D0)), f32 *, 0x1B0) = 0.0f;
    M2C_FIELD((M2C_FIELD(pieceSystem, s32 *, 0x130) + (blockIndex * 0x1D0)), f32 *, 0x1B8) = 0.0f;
    M2C_FIELD((M2C_FIELD(pieceSystem, s32 *, 0x130) + (blockIndex * 0x1D0)), f32 *, 0x1BC) = 0.0f;
    M2C_FIELD((M2C_FIELD(pieceSystem, s32 *, 0x130) + (blockIndex * 0x1D0)), s32 *, 0x1C4) = 1;
}
