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

void func_800B3BFC();
extern char D_800DDE14[];
extern char D_800DDE20[];
extern char D_800DDE30[];
extern char D_800DDE3C[];
extern char D_800DDE48[];
extern char D_800DDE54[];

void func_8007B38C(void *arg0) {
    func_800B3BFC(D_800DDE14, arg0);
    func_800B3BFC(D_800DDE20, *(u8 *)((s8 *)arg0 + 9), *(u8 *)((s8 *)arg0 + 0xA));
    func_800B3BFC(D_800DDE30, *(u8 *)((s8 *)arg0 + 0xB));
    func_800B3BFC(D_800DDE3C, *(s32 *)((s8 *)arg0 + 0xC));
    func_800B3BFC(D_800DDE48, *(s32 *)((s8 *)arg0 + 0x10));
    func_800B3BFC(D_800DDE54, *(s32 *)((s8 *)arg0 + 0x14));
}

