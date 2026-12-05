#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

s32 func_8004A34C();
s32 func_80052570();
s32 func_800746C0();
s32 func_80074888();
s32 func_80077408();
void *func_8007E03C();
s32 func_80084F80();
s32 func_80085030();
s32 func_8008F280();
s32 func_8008F360();
s32 func_800A8FC8();
extern char D_273A00[];
extern char D_800D3988[];
extern s32 D_800D3CF4;
extern s32 D_800D3CF8;
extern s32 D_800D3CFC;
extern char D_800D5FE8[];
extern char D_800D6010[];
extern void *D_8011F240;
extern void *D_8011F250;
extern void *D_8011F258;
extern char D_80128EB0[];
extern char D_80128F28[];
extern char D_80128FA0[];
extern char D_801290D0[];
extern s32 D_801291E4;

void func_80055524(void) {
    func_8004A34C();
    func_80084F80();
    func_80052570();
    func_80085030(D_800D3988);
    D_8011F250 = func_8007E03C(0x3A988);
    M2C_FIELD(D_8011F250, s8 *, 0) = 1;
    M2C_FIELD(D_8011F250, u8 *, 1) = 0x90;
    M2C_FIELD(D_8011F250, s8 *, 2) = 1;
    M2C_FIELD(D_8011F250, s8 *, 3) = 0x2C;
    M2C_FIELD(D_8011F250, s8 *, 4) = 0;
    M2C_FIELD(D_8011F250, s8 *, 5) = 0;
    M2C_FIELD(D_8011F250, s8 *, 6) = 0;
    M2C_FIELD(D_8011F250, s8 *, 7) = 0;
    func_800A8FC8(D_8011F250, 0x1D4C4, 0);
    func_8008F280(D_801290D0, -1, 0x190, 0x12C, D_8011F250);
    func_8008F360(D_801290D0, D_800D6010, D_800D5FE8);
    D_800D3CF4 = 0;
    D_800D3CF8 = 0;
    D_800D3CFC = 0;
    D_801291E4 = 0;
    D_8011F240 = func_8007E03C(func_80074888(D_273A00, 0x55));
    func_800746C0(D_273A00, D_8011F240, 0x55);
    D_8011F258 = func_8007E03C(func_80074888(D_273A00, 0x9C));
    func_800746C0(D_273A00, D_8011F258, 0x9C);
    func_80077408(D_80128EB0, 7);
    func_80077408(D_80128F28, 8);
    func_80077408(D_80128FA0, 9);
}

