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

/**
 * Copies the selected player's piece position into a three-float output vector. The piece index
 * selects a 64-byte record, and the position values come from offsets 0xF0 through 0xF8 in that
 * record.
 */
void func_800A46DC(void *player, void *position, s32 pieceIndex) {
    void *piece;

    piece = M2C_FIELD(M2C_FIELD(player, M2C_UNK **, 8), s32 *, 0x28) + (pieceIndex << 6);
    M2C_FIELD(position, f32 *, 0) = (f32) M2C_FIELD(M2C_FIELD(piece, M2C_UNK **, 0xC), f32 *, 0xF0);
    M2C_FIELD(position, f32 *, 4) = (f32) M2C_FIELD(M2C_FIELD(piece, M2C_UNK **, 0xC), f32 *, 0xF4);
    M2C_FIELD(position, f32 *, 8) = (f32) M2C_FIELD(M2C_FIELD(piece, M2C_UNK **, 0xC), f32 *, 0xF8);
}

