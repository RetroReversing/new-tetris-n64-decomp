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

extern u32 gFrameDelta;

/**
 * When pulsing is enabled, advances the overlay alpha by its velocity and the frame delta, reverses
 * direction at the opacity bounds, and updates both alpha bytes.
 */
void func_8007183C(void *overlay) {
    if (M2C_FIELD(overlay, u8 *, 0x14) != 0) {
        M2C_FIELD(overlay, f32 *, 0xC) += (M2C_FIELD(overlay, f32 *, 0x10) * (f32) gFrameDelta);
        if (M2C_FIELD(overlay, f32 *, 0xC) >= 1.0f) {
            M2C_FIELD(overlay, f32 *, 0xC) = 1.0f;
            M2C_FIELD(overlay, f32 *, 0x10) = (f32) (M2C_FIELD(overlay, f32 *, 0x10) * -1.0f);
        }
        if (M2C_FIELD(overlay, f32 *, 0xC) <= 0.5f) {
            M2C_FIELD(overlay, f32 *, 0xC) = 0.5f;
            M2C_FIELD(overlay, f32 *, 0x10) = (f32) (M2C_FIELD(overlay, f32 *, 0x10) * -1.0f);
        }
        M2C_FIELD(overlay, s8 *, 8) = (u32) (M2C_FIELD(overlay, f32 *, 0xC) * 255.0f);
        M2C_FIELD(overlay, s8 *, 0xB) = (u32) (M2C_FIELD(overlay, f32 *, 0xC) * 255.0f);
    }
}

