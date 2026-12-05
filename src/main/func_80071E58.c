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

M2C_UNK func_80071B08(void *);
M2C_UNK func_80071B2C(void *);
M2C_UNK func_8008A5C8(M2C_UNK *, M2C_UNK *, M2C_UNK);
extern M2C_UNK D_800D3988;
extern M2C_UNK D_8011EF54;
extern M2C_UNK D_801235B0;

void func_80071E58(void *arg0) {
    register s32 temp_s0;

    temp_s0 = M2C_FIELD(&D_8011EF54, M2C_UNK *, M2C_FIELD(arg0, u8 *, 0x89) * 0xB8);
    if (temp_s0 & 0x800) {
        if (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x84), s32 *, 0x24) != 0) {
            func_80071B2C(M2C_FIELD(arg0, M2C_UNK **, 0x84));
            M2C_FIELD(arg0, M2C_UNK **, 0x84) = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x84), M2C_UNK **, 0x24);
            func_80071B08(M2C_FIELD(arg0, M2C_UNK **, 0x84));
            func_8008A5C8(&D_801235B0, &D_800D3988, 1);
        }
    }
    if (temp_s0 & 0x400) {
        if (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x84), s32 *, 0x28) != 0) {
            func_80071B2C(M2C_FIELD(arg0, M2C_UNK **, 0x84));
            M2C_FIELD(arg0, M2C_UNK **, 0x84) = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x84), M2C_UNK **, 0x28);
            func_80071B08(M2C_FIELD(arg0, M2C_UNK **, 0x84));
            func_8008A5C8(&D_801235B0, &D_800D3988, 1);
        }
    }
    if (temp_s0 & 0x100) {
        if (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x84), s32 *, 0x30) != 0) {
            func_80071B2C(M2C_FIELD(arg0, M2C_UNK **, 0x84));
            M2C_FIELD(arg0, M2C_UNK **, 0x84) = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x84), M2C_UNK **, 0x30);
            func_80071B08(M2C_FIELD(arg0, M2C_UNK **, 0x84));
        }
    }
    if (temp_s0 & 0x200) {
        if (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x84), s32 *, 0x2C) != 0) {
            func_80071B2C(M2C_FIELD(arg0, M2C_UNK **, 0x84));
            M2C_FIELD(arg0, M2C_UNK **, 0x84) = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x84), M2C_UNK **, 0x2C);
            func_80071B08(M2C_FIELD(arg0, M2C_UNK **, 0x84));
        }
    }
    if ((temp_s0 & 0x8000) && (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x84), s32 *, 0x20) != 0)) {
        func_8008A5C8(&D_801235B0, &D_800D3988, 4);
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x84), M2C_UNK (**)(void *), 0x20)(arg0);
    }
}

