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

void func_8006BF90(S_func_8006BC8C_arg0 *arg0, s32 arg1) {
    if (arg0->unk_00 != 0) {
        return;
    }
    func_8006BC8C(arg0, arg1);
    func_8006BD94(arg0, arg1);
    if (((arg0->unk_10 == 0) && (arg0->unk_12 == 0)) || ((arg0->unk_11 == 0) && (arg0->unk_13 == 0))) {
        func_8006BE9C(arg0);
    }
    if ((arg0->unk_10 == 0) && (arg0->unk_12 != 0) && (arg0->unk_11 == 0) && (arg0->unk_13 != 0)) {
        arg0->unk_00 = 1;
        arg0->unk_01 = 1;
    }
}

