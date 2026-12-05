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

M2C_UNK func_800B3BFC();         /* extern */
extern M2C_UNK D_800DFA30;
extern M2C_UNK D_800DFA8C;
extern M2C_UNK D_800DFA90;
extern M2C_UNK D_800DFAAC;
extern M2C_UNK D_800DFAC8;
extern M2C_UNK D_800DFAE0;

void func_8008C15C(void *arg0) {
    func_800B3BFC(&D_800DFA30, M2C_FIELD(arg0, u16 *, 0xC));
    if (M2C_FIELD(arg0, u16 *, 0xC) & 1) {
        func_800B3BFC("16-BIT ");
    } else {
        func_800B3BFC("8-BIT ");
    }
    if (M2C_FIELD(arg0, u16 *, 0xC) & 2) {
        func_800B3BFC("SIGNED ");
    } else {
        func_800B3BFC("UNSIGNED ");
    }
    if (M2C_FIELD(arg0, u16 *, 0xC) & 4) {
        func_800B3BFC("LOOP ");
    } else {
        func_800B3BFC("NO-LOOP ");
    }
    if (M2C_FIELD(arg0, u16 *, 0xC) & 8) {
        func_800B3BFC("BIDI-LOOP ");
    } else {
        func_800B3BFC("NO_BIDI ");
    }
    func_800B3BFC(&D_800DFA8C);
    func_800B3BFC(&D_800DFA90, M2C_FIELD(arg0, s32 *, 4) * 2, M2C_FIELD(arg0, s32 *, 4));
    func_800B3BFC(&D_800DFAAC, M2C_FIELD(arg0, s32 *, 8) * 2, M2C_FIELD(arg0, s32 *, 8));
    func_800B3BFC(&D_800DFAC8, M2C_FIELD(arg0, s32 *, 0) * 2, M2C_FIELD(arg0, s32 *, 0));
    func_800B3BFC(&D_800DFAE0, M2C_FIELD(arg0, u16 *, 0xE));
}

