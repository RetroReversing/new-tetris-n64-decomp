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

M2C_UNK func_8004311C();
M2C_UNK func_8004A5A0(M2C_UNK *, M2C_UNK *, M2C_UNK);
void func_80050B54(u8 *, u32);
s32 func_80051104(s32);
void func_80051464(u8 *volatile);
void func_800515F8(s32 *);
void func_800518F0(s32 *);
void func_800519B4(s32 *);
void func_80051BA8(s32 *);
M2C_UNK func_80060770(void *, f32);
M2C_UNK func_800763EC(u32);
extern u8 D_800CFEE8;
extern u32 D_801109F4;

void func_80051CB0(s32 *arg0) {
    if (M2C_FIELD(arg0, u8 *, 2) == 0) {
        func_8004A5A0("oops", "game.c", 0x30E);
    }
    if (M2C_FIELD(arg0, u8 *, 0) == 1) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 1) = 0U;
    if (M2C_FIELD(arg0, u8 *, 0xE508) != 0) {
        func_80060770((u8 *)arg0 + 0xE4FC, (f32) D_801109F4);
        func_80050B54((u8 *)arg0, (u32) M2C_FIELD(arg0, f32 *, 0xE4FC));
        if (M2C_FIELD(arg0, f32 *, 0xE500) == 0.0f) {
            M2C_FIELD(arg0, u8 *, 0xE508) = 0U;
        }
    }
    if (M2C_FIELD(arg0, u8 *, 3) == 0) {
        if (func_80051104((s32)arg0) != 0) {
            M2C_FIELD(arg0, s32 *, 0xE4E8) = (s32) (M2C_FIELD(arg0, s32 *, 0xE4E8) + D_801109F4);
        }
        func_800763EC(D_801109F4);
        func_800518F0(arg0);
        if (M2C_FIELD(arg0, u8 *, 0) == 0) {
            func_8004311C();
        }
        if (D_800CFEE8 != 0xC) {
            func_800519B4(arg0);
        }
        func_800515F8(arg0);
        if (M2C_FIELD(arg0, u8 *, 1) == 1) {
            return;
        }
        if (M2C_FIELD(arg0, u8 *, 0) == 0) {
            func_80051BA8(arg0);
        }
        func_80051464((u8 *)arg0);
    }
}

