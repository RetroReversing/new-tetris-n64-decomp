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

void func_8008015C(u8 *);
s32 func_8008023C(u8 *, s32);
void func_80080400(u8 *);
void func_80083320(void);
void func_80083450(void);
s32 func_8009035C(s32 *, s32 *);
void func_8009D5E4(void);
extern s8 D_800CFD48;
extern u8 D_800CFEE8;
extern s32 D_800D3330;
extern s32 D_800D5378[];
extern s32 D_800D53C8[];
extern u8 D_80120248[];

void func_80083470(void) {
    switch (D_800D3330) {
    case 0:
        func_80083320();
        D_800D3330 = 1;
        break;
    case 1:
        func_8009D5E4();
        if (func_8008023C(D_80120248, 1) == 1) {
            D_800D3330 = 2;
        } else {
            func_80080400(D_80120248);
        }
        break;
    case 2:
        func_8008015C(D_80120248);
        func_80083450();
        func_8009035C(D_800D53C8, D_800D5378);
        D_800CFEE8 = 4;
        D_800CFD48 = 1;
        D_800D3330 = 0;
        break;
    }
}
