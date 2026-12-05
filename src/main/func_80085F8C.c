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

s8 *func_8007E03C(s8 *);
s32 func_8007E4A4();
M2C_UNK func_8008756C(void *);
M2C_UNK func_8008BF58(s32, s32);
M2C_UNK func_8008EFA0(s8 *, void *);
M2C_UNK func_800B3BFC();
extern M2C_UNK D_800DF650;
extern M2C_UNK D_800DF69C;

void func_80085F8C(u8 *arg0, s32 arg1) {
    s8 *sp34;
    s8 *sp30;
    s8 *sp2C;

    func_8008BF58(arg1, arg0 + 0x418);
    arg1 += 0xE;
    M2C_FIELD(arg0, s32 *, 0x440) = (s32) M2C_FIELD(arg0, u8 *, 0x41C);
    M2C_FIELD(arg0, s8 **, 0x44C) = func_8007E03C(M2C_FIELD(arg0, s8 **, 0x420));
    func_800B3BFC(&D_800DF650, "allocDcmHeader", M2C_FIELD(arg0, s8 **, 0x420), M2C_FIELD(arg0, s8 **, 0x420), M2C_FIELD(arg0, s8 **, 0x44C), func_8007E4A4());
    M2C_FIELD(arg0, s8 **, 0x448) = M2C_FIELD(arg0, s8 **, 0x44C);
    sp34 = (M2C_FIELD(arg0, u8 *, 0x41D) * 0x10) + arg1;
    M2C_FIELD(arg0, s32 *, 0x450) = (s32) ((M2C_FIELD(sp34, u8 *, 3) + (M2C_FIELD(sp34, u8 *, 2) << 8) + (M2C_FIELD(sp34, u8 *, 1) << 0x10)) + ((u8) M2C_FIELD(sp34, s8 *, 0) << 0x18));
    sp34 += 4;
    sp30 = M2C_FIELD(arg0, s8 **, 0x44C);
    sp2C = M2C_FIELD(arg0, s8 **, 0x420);
    func_800B3BFC(&D_800DF69C, sp2C, sp2C, sp30);
    while (sp2C--) {
        *sp30++ = *sp34++;
    }
    func_8008EFA0(M2C_FIELD(arg0, s8 **, 0x44C), arg0 + 0x458);
    func_8008756C(arg0);
}

