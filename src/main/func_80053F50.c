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
M2C_UNK func_800661D4(void *, void *);
M2C_UNK func_800676AC(void *);
M2C_UNK func_80072508(u8);
M2C_UNK func_8007257C(u8);
M2C_UNK func_8008A5C8(M2C_UNK *, M2C_UNK *, M2C_UNK);
extern M2C_UNK D_800D3A90;
extern u8 D_8011EF20;
extern u8 D_8011EF21;
extern u8 *D_8011F210;
extern u8 *D_8011F230;
extern void *D_8011FC70;
extern M2C_UNK D_801235B0;

void func_80053F50(void) {
    register u8 *temp_s0;
    register u8 *temp_s1;
    register u8 temp_s2;
    register u8 *temp_s3;

    temp_s0 = D_8011F230;
    if ((s32) M2C_FIELD(temp_s0, u8 *, 4) > 0) {
        M2C_FIELD(temp_s0, u8 *, 4) = (u8) (M2C_FIELD(temp_s0, u8 *, 4) - 1);
        return;
    }
    temp_s1 = D_8011F210 + 0x28;
    temp_s3 = temp_s0 + 0x830;
    temp_s2 = D_8011EF21;
    if (M2C_FIELD(temp_s3, u8 *, 0) == 1) {
        if (M2C_FIELD(temp_s1, s32 *, 0x8C) & 0x20) {
            func_800661D4(temp_s0 + 0x51F0, temp_s3);
            func_8008A5C8(&D_801235B0, &D_800D3A90, 1);
        }
        if (M2C_FIELD(temp_s1, s32 *, 0x84) & 0x200) {
            M2C_FIELD(temp_s3, u8 *, 2) = (u8) (M2C_FIELD(temp_s3, u8 *, 2) | 1);
        }
        if (M2C_FIELD(temp_s1, s32 *, 0x84) & 0x100) {
            M2C_FIELD(temp_s3, u8 *, 2) = (u8) (M2C_FIELD(temp_s3, u8 *, 2) | 2);
        }
        if (M2C_FIELD(temp_s1, s32 *, 0x84) & 0x8000) {
            M2C_FIELD(temp_s3, u8 *, 2) = (u8) (M2C_FIELD(temp_s3, u8 *, 2) | 8);
        }
        if (M2C_FIELD(temp_s1, s32 *, 0x84) & 0x4000) {
            M2C_FIELD(temp_s3, u8 *, 2) = (u8) (M2C_FIELD(temp_s3, u8 *, 2) | 0x10);
        }
        if (!(M2C_FIELD(temp_s1, s32 *, 0x88) & 0x200)) {
            M2C_FIELD(temp_s3, u8 *, 2) = (u8) (M2C_FIELD(temp_s3, u8 *, 2) & ~1);
        }
        if (!(M2C_FIELD(temp_s1, s32 *, 0x88) & 0x100)) {
            M2C_FIELD(temp_s3, u8 *, 2) = (u8) (M2C_FIELD(temp_s3, u8 *, 2) & ~2);
        }
        if (!(M2C_FIELD(temp_s1, s32 *, 0x88) & 0x8000)) {
            M2C_FIELD(temp_s3, u8 *, 2) = (u8) (M2C_FIELD(temp_s3, u8 *, 2) & ~8);
        }
        if (!(M2C_FIELD(temp_s1, s32 *, 0x88) & 0x4000)) {
            M2C_FIELD(temp_s3, u8 *, 2) = (u8) (M2C_FIELD(temp_s3, u8 *, 2) & ~0x10);
        }
        if (M2C_FIELD(temp_s1, s32 *, 0x8C) & 0x400) {
            M2C_FIELD(temp_s3, s16 *, 6) = 0x100;
            func_8008A5C8(&D_801235B0, &D_800D3A90, 0xE);
        }
        if (!(M2C_FIELD(temp_s1, s32 *, 0x88) & 0x400)) {
            M2C_FIELD(temp_s3, s16 *, 6) = (s16) M2C_FIELD(temp_s3, s16 *, 8);
        }
        if (M2C_FIELD(temp_s1, s32 *, 0x8C) & 0x800) {
            func_800676AC(temp_s3);
            func_8008A5C8(&D_801235B0, &D_800D3A90, 0xE);
        }
    }
    if (((s32) D_8011EF20 >= 3) && (M2C_FIELD(D_8011FC70, u8 *, 5) == 2)) {
        if (M2C_FIELD(temp_s1, s32 *, 0x8C) & 2) {
            func_80072508(temp_s2);
        }
        if (M2C_FIELD(temp_s1, s32 *, 0x8C) & 1) {
            func_8007257C(temp_s2);
        }
    }
}

