#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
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

u32 nextRandomValue();                                /* extern */

/**
 * Initializes a Wonder particle's randomized lifetime, position, and velocity using the supplied
 * movement ranges.
 */
void func_800749A0(void *particle, s32 horizontalRange, s32 verticalRange) {
    register s16 lifetime;
    register s32 velocity;

    lifetime = (nextRandomValue() % 120U) + 0xF;
    M2C_FIELD(particle, s16 *, 0x12) = lifetime;
    M2C_FIELD(particle, s16 *, 4) = (s16) ((verticalRange - 1) << 8);
    velocity = M2C_FIELD(particle, s16 *, 4) - (nextRandomValue() % (u32) (verticalRange << 5));
    M2C_FIELD(particle, s16 *, 6) = (s16) (-velocity / lifetime);
    M2C_FIELD(particle, u16 *, 0) = (u16) ((nextRandomValue() & 0xFF) << 8);
    M2C_FIELD(particle, s16 *, 2) = (s16) ((s32) -(s32) M2C_FIELD(particle, u16 *, 0) / lifetime);
    M2C_FIELD(particle, s16 *, 8) = (s16) (nextRandomValue() & 0xFFFF);
    M2C_FIELD(particle, s16 *, 0xA) = (s16) ((nextRandomValue() & 0x3FF) - 0x200);
    M2C_FIELD(particle, s16 *, 0xC) = (s16) (nextRandomValue() % (u32) (horizontalRange * 0x78));
    M2C_FIELD(particle, s16 *, 0xE) = (s16) (-M2C_FIELD(particle, s16 *, 0xC) / lifetime);
    M2C_FIELD(particle, s16 *, 0x10) = (s16) ((nextRandomValue() & 0x3F) - 0x1F);
}

