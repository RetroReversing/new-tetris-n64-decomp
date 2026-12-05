#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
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

void func_8007E9F8(f32);
extern M2C_UNK D_8011EF30;

void func_80043810(u8 *arg0) {
    register s32 flags = M2C_FIELD(&D_8011EF30, s32 *, 0x24);
    if (flags & 0x8000) {
        if (*arg0 == 0xA) {
            func_8007E9F8(90.0f);
            *arg0 = 0xB;
            return;
        }
        *arg0 = 0xE;
        return;
    }
    if (flags & 0x4000) {
        *arg0 = 0xF;
    }
}

