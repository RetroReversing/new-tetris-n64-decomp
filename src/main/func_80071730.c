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

s32 func_80077D88(void *, s32);                     /* extern */

void func_80071730(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    register s32 temp_s0;
    register u8 temp_s1;

    M2C_FIELD(arg0, s32 *, 0x18) = arg2;
    M2C_FIELD(arg0, s32 *, 0) = (s32) (arg3 - (func_80077D88(arg1, arg2) >> 1));
    M2C_FIELD(arg0, s32 *, 4) = (s32) (arg4 - M2C_FIELD(arg1, s16 *, 0x76));
    M2C_FIELD(arg0, u8 *, 0xB) = 0xFFU;
    temp_s1 = M2C_FIELD(arg0, u8 *, 0xB);
    M2C_FIELD(arg0, u8 *, 0xA) = temp_s1;
    temp_s0 = temp_s1 & 0xFF;
    M2C_FIELD(arg0, s8 *, 9) = temp_s0;
    M2C_FIELD(arg0, s8 *, 8) = temp_s0;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s8 *, 0x14) = 0;
}

