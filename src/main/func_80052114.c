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

u64 __ll_mul(s32, u32, M2C_UNK, M2C_UNK);
u64 __ull_div(s32, u32, M2C_UNK, M2C_UNK);
void func_80041260(void);
void func_8004A5A0(char *, char *, s32);
M2C_UNK func_80050520(s32);
void func_8005061C(u8);
void func_8005344C(u8);
M2C_UNK func_800547F0(s32, u32 *);
void func_80060AD4(s32);
void func_80060B04(void *, s32, u8, u8);
M2C_UNK func_80062788(u8);
M2C_UNK func_8006B248(u8);
M2C_UNK func_8007287C(void *);
M2C_UNK func_80075C98(void *);
M2C_UNK func_80075EB0(void *);
M2C_UNK func_8007635C();
M2C_UNK func_80077408(void *, M2C_UNK);
M2C_UNK func_8007C5CC(void *);
s32 func_8007E03C(M2C_UNK);
M2C_UNK func_800B3BFC();
u64 osGetTime();
M2C_UNK osWritebackDCacheAll();
extern s8 D_800CFF50;
extern char D_800DCC44[];
extern char D_800DCC68[];
extern char D_800DCC78[];
extern char D_800DCC7C[];
extern char D_800DCC94[];
extern char D_800DCC9C[];
extern char D_800DCCB4[];
extern char D_800DCCBC[];
extern char D_800DCCD0[];
extern char D_800DCCD8[];
extern u8 D_80110A00[];
extern u8 D_8011EF20;
extern u8 *D_8011F210;
extern s32 *D_8011FCF0;

struct __rows_base_4 { char pad[0xe12c]; struct { s32 m0; } e[1]; };
void func_80052114(u8 arg0, s32 arg1) {
    register u8 *base;
    register s32 var_s1;
    register s32 var_s2;
    register u8 temp_s3;
    struct { u32 sp54; void *sp58; u8 sp5C; u8 sp5D; u8 sp5E; } params;
    register s32 var_s4;
    register s32 temp_s5;

    base = D_80110A00;
    M2C_FIELD(base, s8 *, 2) = 1;
    D_800CFF50 = 1;
    func_800B3BFC(D_800DCC44, arg0);
    for (var_s1 = 0; var_s1 < (s32) arg0; var_s1++) {
        func_800B3BFC(D_800DCC68, var_s1, *(u8 *)(arg1 + var_s1));
    }
    func_800B3BFC(D_800DCC78);
    for (var_s2 = 0; var_s2 < (s32) arg0; var_s2++) {
        temp_s3 = *(u8 *)(arg1 + var_s2);
        if ((s32) temp_s3 < 0) {
            func_8004A5A0(D_800DCC7C, D_800DCC94, 0x3DC);
        }
        if ((s32) temp_s3 >= 0xA) {
            func_8004A5A0(D_800DCC9C, D_800DCCB4, 0x3DF);
        }
    }
    M2C_FIELD(base, u8 *, 5) = arg0;
    func_80062788(M2C_FIELD(base, u8 *, 0xE4F8));
    M2C_FIELD(base, s32 *, 0xE4E8) = 0;
    M2C_FIELD(base, s8 *, 0xE50F) = 0;
    M2C_FIELD(base, s8 *, 7) = 0x78;
    switch (M2C_FIELD(base, u8 *, 0xE4EC)) {
        case 0:
            break;
        case 1:
            M2C_FIELD(base, s32 *, 0xE4F0) = 0x2A30;
            break;
        case 2:
            M2C_FIELD(base, s32 *, 0xE4F4) = 0x96;
            break;
        default:
            func_8004A5A0(D_800DCCBC, D_800DCCD0, 0x419);
            break;
    }
    M2C_FIELD(base, s8 *, 0) = 0;
    M2C_FIELD(base, s8 *, 3) = 0;
    D_8011EF20 = arg0;
    func_80075C98(base + 0x80);
    func_80075EB0(base + 0xE080);
    func_8007287C(base + 0xE0E8);
    func_8007635C();
    func_8006B248(arg0);
    func_8005344C(arg0);
    func_80077408(base + 8, 9);
    M2C_FIELD(base, f32 *, 0xE4FC) = 0.0f;
    M2C_FIELD(base, f32 *, 0xE504) = 255.0f;
    M2C_FIELD(base, f32 *, 0xE500) = (f32) ((255.0f - M2C_FIELD(base, f32 *, 0xE4FC)) / 16.0f);
    M2C_FIELD(base, s8 *, 0xE508) = 1;
    params.sp54 = (u32)(((u64) M2C_FIELD(D_8011FCF0, u32 *, 0x18F4) * 0x40) / 3);
    M2C_FIELD(D_8011FCF0, u32 *, 0x18F4) = (u32)((osGetTime() * 0x40) / 3);
    func_8007C5CC(D_8011FCF0);
    params.sp58 = base + 0xE080;
    params.sp5C = M2C_FIELD(base, u8 *, 0xE4F8);
    params.sp5E = M2C_FIELD(base, u8 *, 0xE4EC);
    for (var_s4 = 0; var_s4 < (s32) arg0; var_s4++) {
        (((struct __rows_base_4 *)base)->e[var_s4].m0) = func_8007E03C(0x6848);
        func_80050520(var_s4);
        func_8005061C(var_s4);
        temp_s5 = (s32) (D_8011F210 + 0x28);
        func_80060AD4(temp_s5);
        func_80060B04(temp_s5, 0xF00, 8, 4);
        func_80060B04(temp_s5, 0xC000, 0x10, 0x10);
        M2C_FIELD(D_8011F210, s32 *, 0x24) = 0;
        M2C_FIELD(D_8011F210, s32 *, 0x20) = (s32) M2C_FIELD(D_8011F210, s32 *, 0x24);
        params.sp5D = *(u8 *)(arg1 + var_s4);
        func_800547F0((((struct __rows_base_4 *)base)->e[var_s4].m0), &params.sp54);
    }
    func_80041260();
    osWritebackDCacheAll();
    func_800B3BFC(D_800DCCD8);
}

