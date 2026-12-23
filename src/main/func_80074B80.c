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

void initializeWonderParticle(u8 *, s32, s32);

/**
 * Advances each wonder particle's position and lifetime, reinitializing particles when their lifetime
 * reaches zero.
 */
void func_80074B80(u8 *particles, s32 particleCount, s32 spawnX, s32 spawnY) {
    if (particleCount != 0) {
        do {
            (*(u16 *)((s8 *)particles + 0)) += (*(s16 *)((s8 *)particles + 2));
            (*(s16 *)((s8 *)particles + 0xC)) += (*(s16 *)((s8 *)particles + 0xE));
            (*(s16 *)((s8 *)particles + 4)) += (*(s16 *)((s8 *)particles + 6));
            (*(u16 *)((s8 *)particles + 8)) += (*(s16 *)((s8 *)particles + 0xA));
            (*(u16 *)((s8 *)particles + 0x12)) -= 1;
            if ((*(u16 *)((s8 *)particles + 0x12)) == 0) {
                initializeWonderParticle(particles, spawnX, spawnY);
            }
            particles += 0x14;
            particleCount -= 1;
        } while (particleCount != 0);
    }
}

