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

void func_800535B8(u8 *);
void func_80071730(void *, void *, s32, s32, s32);
void func_80071B08(void *);
void func_80077408(s32, s32);
void *func_8007E03C(s32);
void func_80085030(void *);
extern char D_800D3988[];
extern char D_8011EF30[];
extern s32 func_80071B44;
extern s32 func_80071B88;
extern s32 func_80071BBC;

typedef struct S_func_80071BF0_arg0 {
    /* 0x00 */ u8 unk_00;
    /* 0x01 */ u8 unk_01;
    /* 0x02 */ u8 unk_02[0x7A];
    /* 0x7C */ u8 unk_7C;
    /* 0x7D */ u8 unk_7D[0x3];
    /* 0x80 */ u8 *unk_80;
    /* 0x84 */ u8 *unk_84;
    /* 0x88 */ u8 unk_88;
    /* 0x89 */ u8 unk_89;
} S_func_80071BF0_arg0;

void func_80071BF0(S_func_80071BF0_arg0 *arg0) {
    func_80085030(&D_800D3988);
    func_80077408((u8 *)arg0 + 4, 7);
    arg0->unk_7C = 3;
    arg0->unk_80 = (u8 *)func_8007E03C(arg0->unk_7C * 0x34);
    func_80071730(arg0->unk_80, (u8 *)arg0 + 4, "CONTINUE", 0xC8, 0x82);
    func_80071730(arg0->unk_80 + 0x34, (u8 *)arg0 + 4, "PROGRESS", 0xC8, 0x96);
    func_80071730(arg0->unk_80 + 0x68, (u8 *)arg0 + 4, "EXIT", 0xC8, 0xAA);
    *(void **)(arg0->unk_80 + 0x28) = arg0->unk_80 + 0x34;
    *(void **)(arg0->unk_80 + 0x5C) = arg0->unk_80 + 0x68;
    *(void **)(arg0->unk_80 + 0x90) = arg0->unk_80;
    *(void **)(arg0->unk_80 + 0x24) = arg0->unk_80 + 0x68;
    *(void **)(arg0->unk_80 + 0x58) = arg0->unk_80;
    *(void **)(arg0->unk_80 + 0x8C) = arg0->unk_80 + 0x34;
    *(void **)(arg0->unk_80 + 0x20) = &func_80071B44;
    *(void **)(arg0->unk_80 + 0x54) = &func_80071B88;
    *(void **)(arg0->unk_80 + 0x88) = &func_80071BBC;
    arg0->unk_84 = arg0->unk_80;
    func_80071B08(arg0->unk_84);
    func_800535B8(&D_8011EF30);
    arg0->unk_88 = 0;
    arg0->unk_00 = 0;
}

