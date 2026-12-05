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

void func_80060AD4(s32);
void func_80060B04(void *, s32, u8, u8);
s32 func_80074888(s32, s32);
void * func_8007E03C(s32);
void func_8008F280(void *, s32, s32, s32, s32);
M2C_UNK func_800746C0(M2C_UNK *, void *, M2C_UNK);
M2C_UNK func_80077408(M2C_UNK *, M2C_UNK);
M2C_UNK func_80085030(M2C_UNK *);
M2C_UNK func_8008F360(M2C_UNK *, s32, s32);
M2C_UNK func_8009FA2C(M2C_UNK *);
M2C_UNK func_800A8FC8(void *, M2C_UNK, M2C_UNK);
extern M2C_UNK D_273A00;
extern s16 D_800CFED4;
extern M2C_UNK D_800D3988;
extern s8 D_800D3CF0;
extern s32 D_800D3CF8;
extern M2C_UNK D_800D40B0;
extern M2C_UNK D_800D40B4;
extern M2C_UNK D_800D40B8;
extern M2C_UNK D_800D40BC;
extern M2C_UNK D_8011EF30;
extern M2C_UNK D_8011EF54;
extern M2C_UNK D_80128EB0;
extern M2C_UNK D_80128F28;
extern M2C_UNK D_80128FA0;
extern void *D_8012901C;
extern M2C_UNK D_801290D0;
extern void *D_801291DC;

void func_8009035C(s32 arg0, s32 arg1) {
    s32 i;
    void *p;

    for (i = 0; i < 4; i++) {
        p = (i * 0xB8) + 0x28 + (u8 *)&D_8011EF30;
        func_80060AD4((s32)p);
        func_80060B04(p, 0xF00, 0x20, 0xA);
        func_80060B04(p, 0xC000, 0x10, 0x10);
        *(s32 *)((u8 *)&D_8011EF30 + 0x20) = (*(s32 *)((u8 *)&D_8011EF54 + i * 0xB8) = 0, *(s32 *)((u8 *)&D_8011EF30 + i * 0xB8 + 0x24));
    }
    D_800CFED4 = 4;
    D_800D3CF0 = 0;
    func_8008F360(&D_801290D0, arg0, arg1);
    D_801291DC = func_8007E03C(0x3A988);
    func_800A8FC8(D_801291DC, 0x1D4C4, 0);
    func_8008F280(&D_801290D0, -1, 0x190, 0x12C, (s32)D_801291DC);
    D_8012901C = func_8007E03C(func_80074888((s32)&D_273A00, 0x99));
    func_800746C0(&D_273A00, D_8012901C, 0x99);
    func_80077408(&D_80128EB0, 7);
    func_80077408(&D_80128F28, 8);
    func_80077408(&D_80128FA0, 9);
    func_8009FA2C(&D_801290D0);
    D_800D3CF8 = 0;
    func_80085030(&D_800D3988);
    for (i = 0; i < 4; i++) {
        *(s32 *)((u8 *)&D_800D40BC + i * 0x38) = 0xA0;
        *(s32 *)((u8 *)&D_800D40B0 + i * 0x38) = 0xFF;
        *(s32 *)((u8 *)&D_800D40B4 + i * 0x38) = 0xFF;
        *(s32 *)((u8 *)&D_800D40B8 + i * 0x38) = 0xFF;
    }
}

