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
 * Adds the supplied x, y, and z offsets to the object's stored position.
 */
void func_800A3B20(void *object, f32 xOffset, f32 yOffset, f32 zOffset) {
    M2C_FIELD(object, f32 *, 0x3C) = (f32) (M2C_FIELD(object, f32 *, 0x3C) + xOffset);
    M2C_FIELD(object, f32 *, 0x40) = (f32) (M2C_FIELD(object, f32 *, 0x40) + yOffset);
    M2C_FIELD(object, f32 *, 0x44) = (f32) (M2C_FIELD(object, f32 *, 0x44) + zOffset);
}

