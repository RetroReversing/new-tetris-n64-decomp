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

s32 func_8007B964(void *, M2C_UNK);
void *func_8007E03C(M2C_UNK);
M2C_UNK func_8007E328(void *);

void func_8007B430(u8 *arg0, s32 arg1, s32 arg2) {
    s32 sp1C;
    void *sp18;

    sp18 = func_8007E03C(0x18);
    M2C_FIELD(sp18, s32 *, 0x14) = 0;
    M2C_FIELD(sp18, s32 *, 8) = arg2;
    M2C_FIELD(sp18, s32 *, 0xC) = arg1;
    M2C_FIELD(sp18, s32 *, 0x10) = 0;
    sp1C = 0;
    do {
        *(arg0 + sp1C) = func_8007B964(sp18, 6) & 0x3F;
        *(arg0 + sp1C) += 0x20;
    } while (++sp1C < 8);
    M2C_FIELD(arg0, s8 *, 8) = 0;
    M2C_FIELD(arg0, s8 *, 9) = (s8) (func_8007B964(sp18, 8) & 0xFF);
    M2C_FIELD(arg0, s8 *, 0xA) = (s8) (func_8007B964(sp18, 8) & 0xFF);
    M2C_FIELD(arg0, s8 *, 0xB) = (s8) (func_8007B964(sp18, 5) & 0x1F);
    sp1C = 0;
    do {
        M2C_FIELD((arg0 + (sp1C * 4)), s32 *, 0xC) = (s32) (func_8007B964(sp18, 0x11) & 0x1FFFF);
    } while (++sp1C < 5);
    sp1C = 0;
    do {
        M2C_FIELD((arg0 + (sp1C * 4)), s32 *, 0x20) = (s32) (func_8007B964(sp18, 0x11) & 0x1FFFF);
    } while (++sp1C < 5);
    sp1C = 0;
    do {
        M2C_FIELD((arg0 + (sp1C * 4)), s32 *, 0x34) = (s32) (func_8007B964(sp18, 0x11) & 0x1FFFF);
    } while (++sp1C < 5);
    sp1C = 0;
    do {
        M2C_FIELD((arg0 + (sp1C * 4)), s32 *, 0x48) = (s32) (func_8007B964(sp18, 0x11) & 0x1FFFF);
    } while (++sp1C < 5);
    sp1C = 0;
    do {
        M2C_FIELD((arg0 + (sp1C * 4)), s32 *, 0x5C) = (s32) (func_8007B964(sp18, 0x11) & 0x1FFFF);
    } while (++sp1C < 5);
    sp1C = 0;
    do {
        M2C_FIELD((arg0 + (sp1C * 4)), s32 *, 0x70) = (s32) (func_8007B964(sp18, 0x11) & 0x1FFFF);
    } while (++sp1C < 5);
    sp1C = 0;
    do {
        M2C_FIELD((arg0 + (sp1C * 4)), s32 *, 0x84) = (s32) (func_8007B964(sp18, 0x11) & 0x1FFFF);
    } while (++sp1C < 5);
    sp1C = 0;
    do {
        M2C_FIELD((arg0 + (sp1C * 4)), s32 *, 0x98) = (s32) (func_8007B964(sp18, 0x11) & 0x1FFFF);
    } while (++sp1C < 5);
    sp1C = 0;
    do {
        M2C_FIELD((arg0 + (sp1C * 4)), s32 *, 0xAC) = (s32) (func_8007B964(sp18, 0x11) & 0x1FFFF);
    } while (++sp1C < 5);
    M2C_FIELD(arg0, s16 *, 0xC0) = (s16) (func_8007B964(sp18, 0xA) & 0x3FF);
    M2C_FIELD(arg0, s16 *, 0xC2) = (s16) (func_8007B964(sp18, 0xE) & 0xFFF);
    M2C_FIELD(arg0, s32 *, 0xC4) = (s32) (func_8007B964(sp18, 0x14) & 0xFFFFF);
    M2C_FIELD(arg0, s32 *, 0xC8) = (s32) (func_8007B964(sp18, 0x1E) & 0x3FFFFFFF);
    M2C_FIELD(arg0, s32 *, 0xCC) = (s32) (func_8007B964(sp18, 0x1E) & 0x3FFFFFFF);
    M2C_FIELD(arg0, s8 *, 0xD0) = (s8) (func_8007B964(sp18, 1) & 1);
    M2C_FIELD(arg0, s16 *, 0xD2) = (s16) (func_8007B964(sp18, 0x10) & 0xFFFF);
    M2C_FIELD(arg0, s8 *, 0xD0) = 0;
    func_8007E328(sp18);
}

