#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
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

M2C_UNK guNormalize(f32 *, f32 *, f32 *, void *);

void func_800A52E4(void *arg0, void *arg1) {
    f32 sp24;
    f32 sp20;
    f32 sp1C;

    sp24 = M2C_FIELD(arg0, f32 *, 0x10);
    sp20 = M2C_FIELD(arg0, f32 *, 0x14);
    sp1C = M2C_FIELD(arg0, f32 *, 0x18);
    if ((sp24 == 0.0) && (sp20 == 0.0) && (sp1C == 0.0)) {
        sp20 = 1.0f;
    }
    guNormalize(&sp24, &sp20, &sp1C, arg1);
    M2C_FIELD(arg1, f32 *, 0) = 0.0f;
    M2C_FIELD(arg1, f32 *, 4) = 0.0f;
    M2C_FIELD(arg1, f32 *, 8) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0x10) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0x14) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0x18) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0x20) = sp24;
    M2C_FIELD(arg1, f32 *, 0x24) = sp20;
    M2C_FIELD(arg1, f32 *, 0x28) = sp1C;
    M2C_FIELD(arg1, f32 *, 0x30) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0x34) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0x38) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0xC) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x1C) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x2C) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x3C) = 1.0f;
}
