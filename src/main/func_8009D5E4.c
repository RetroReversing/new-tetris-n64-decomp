#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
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

void func_8004A34C(void);                            /* extern */
M2C_UNK func_80057460(void **, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
void func_8005BBFC(void **);                     /* extern */
void func_8005BE40(void **);                     /* extern */
M2C_UNK func_80077408(M2C_UNK *, M2C_UNK);          /* extern */
void func_8007E328(void *);                         /* extern */
void func_80084E20(s32, void *, u8);     /* extern */
M2C_UNK func_80087784(M2C_UNK *);                   /* extern */
M2C_UNK func_8008F360(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_8008FF78(M2C_UNK *);                   /* extern */
M2C_UNK func_8009098C(M2C_UNK *);                   /* extern */
void func_80090AC0(void *);                 /* extern */
M2C_UNK func_80099674(M2C_UNK *);                   /* extern */
M2C_UNK func_8009F338(M2C_UNK *);                   /* extern */
M2C_UNK func_800A0228(M2C_UNK *);                   /* extern */
M2C_UNK func_800B3BFC(M2C_UNK *, s32);              /* extern */
extern s32 D_800CFD50;
extern s32 D_800D3CF4;
extern u8 D_800D3D88;
extern M2C_UNK D_800D4DD4;
extern M2C_UNK D_800D4E1C;
extern M2C_UNK D_800E0364;
extern u16 D_800E20B0;
extern u8 *D_800E20C0;
extern void *D_8011FCF0;
extern M2C_UNK D_80120A70;
extern M2C_UNK D_80128EB0;
extern M2C_UNK D_80128F28;
extern M2C_UNK D_80128FA0;
extern M2C_UNK D_8012902C;
extern M2C_UNK D_801290D0;
extern s32 D_801291DC;
extern s32 D_801291E4;
extern void *D_801291F4;
extern u8 D_8038AD00;

void func_8009D5E4(void) {
    void *sp3C;
    u8 *sp38;
    u8 *sp34;
    u8 *sp30;

    sp3C = D_801291F4;
    if (D_800D3D88 != 0) {
        func_8004A34C();
        func_8008FF78(&D_801290D0);
        func_8009098C(&D_801290D0);
        func_800B3BFC(&D_800E0364, M2C_FIELD(D_8011FCF0, s32 *, 0x18EC));
        func_80084E20(M2C_FIELD(D_8011FCF0, s32 *, 0x18EC), &D_80120A70, 1);
        func_8004A34C();
        func_8008F360(&D_801290D0, &D_800D4E1C, &D_800D4DD4);
        func_80077408(&D_80128EB0, 7);
        func_80077408(&D_80128F28, 8);
        func_80077408(&D_80128FA0, 9);
        func_8004A34C();
        func_80087784(&D_80120A70);
        D_800D3D88 = 0;
    }
    if (D_801291E4 == 0) {
        func_800A0228(&D_801290D0);
    }
    if (D_801291E4 == 1) {
        func_8007E328((void *)D_801291DC);
        func_8009F338(&D_801290D0);
        D_801291E4 = 2;
    }
    func_80090AC0(*(&D_8012902C + D_800D3CF4));
    func_8005BBFC(&D_800E20C0);
    if (D_801291E4 == 0) {
        sp38 = D_800E20C0;
        D_800E20C0 += 8;
        M2C_FIELD(sp38, s32 *, 0) = 0xE7000000;
        M2C_FIELD(sp38, s32 *, 4) = 0;
        sp34 = D_800E20C0;
        D_800E20C0 = sp34 + 8;
        M2C_FIELD(sp34, s32 *, 0) = (s32) (((D_800CFD50 - 1) & 0xFFF) | 0xFF100000);
        M2C_FIELD(sp34, s32 *, 4) = (s32) (M2C_FIELD(*(&D_8012902C + D_800D3CF4), s32 *, 0x10C) + 0x80000000);
        func_80057460(&D_800E20C0, M2C_FIELD(sp3C, s32 *, 0), M2C_FIELD(sp3C, s32 *, 4), M2C_FIELD(sp3C, s32 *, 8), M2C_FIELD(sp3C, s32 *, 0xC), M2C_FIELD(sp3C, s32 *, 0x10), M2C_FIELD(sp3C, s32 *, 0x14), M2C_FIELD(sp3C, s32 *, 0x18), M2C_FIELD(sp3C, s32 *, 0x1C));
        sp30 = D_800E20C0;
        D_800E20C0 = sp30 + 8;
        M2C_FIELD(sp30, s32 *, 0) = (s32) (((D_800CFD50 - 1) & 0xFFF) | 0xFF100000);
        M2C_FIELD(sp30, M2C_UNK **, 4) = (void *) ((D_800E20B0 * 0x3A980) + 0x80000000 + &D_8038AD00);
    } else {
        func_80057460(&D_800E20C0, M2C_FIELD(sp3C, s32 *, 0), M2C_FIELD(sp3C, s32 *, 4), M2C_FIELD(sp3C, s32 *, 8), M2C_FIELD(sp3C, s32 *, 0xC), M2C_FIELD(sp3C, s32 *, 0x10), M2C_FIELD(sp3C, s32 *, 0x14), M2C_FIELD(sp3C, s32 *, 0x18), M2C_FIELD(sp3C, s32 *, 0x1C));
    }
    func_8005BE40(&D_800E20C0);
    func_80099674(&D_801290D0);
}

