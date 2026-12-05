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

void func_80083560(u8 *, void *);
extern void *D_8011FBB0;

typedef struct { s16 unk0; s16 unk2; } S_func_8006B050_arg1;

void func_8006B050(void *arg0, S_func_8006B050_arg1 arg1, u8 arg2) {
    u16 sp26;
    u16 sp24;

    M2C_FIELD(arg0, s8 *, 0) = 1;
    M2C_FIELD(arg0, u8 *, 6) = 0x40U;
    M2C_FIELD(arg0, s16 *, 2) = 0;
    M2C_FIELD(arg0, s16 *, 4) = (s16) (0x8000 / (s32) M2C_FIELD(arg0, u8 *, 6));
    M2C_FIELD(arg0, u8 *, 0xC) = 0xFF;
    switch (arg2) {
    case 0xB:
        M2C_FIELD(arg0, s8 *, 1) = 0;
        sp26 = M2C_FIELD(D_8011FBB0, u16 *, 0);
        sp24 = M2C_FIELD(D_8011FBB0, u16 *, 2);
        M2C_FIELD(arg0, s16 *, 8) = (s16) ((arg1.unk0 >> 2) - ((s32) (sp26 - 0x2C) >> 1));
        M2C_FIELD(arg0, s16 *, 0xA) = (s16) ((arg1.unk2 >> 2) - ((s32) (sp26 - 0x2C) >> 1));
        break;
    case 0xA:
        M2C_FIELD(arg0, s8 *, 1) = 1;
        sp26 = M2C_FIELD(D_8011FBB0, u16 *, 0);
        sp24 = M2C_FIELD(D_8011FBB0, u16 *, 2);
        M2C_FIELD(arg0, s16 *, 8) = (s16) ((arg1.unk0 >> 2) - ((s32) (sp26 - 0x28) >> 1));
        M2C_FIELD(arg0, s16 *, 0xA) = (s16) ((arg1.unk2 >> 2) - ((s32) (sp26 - 0x28) >> 1));
        break;
    case 8:
        M2C_FIELD(arg0, s8 *, 1) = 2;
        sp26 = M2C_FIELD(D_8011FBB0, u16 *, 0);
        sp24 = M2C_FIELD(D_8011FBB0, u16 *, 2);
        M2C_FIELD(arg0, s16 *, 8) = (s16) ((arg1.unk0 >> 2) - ((s32) (sp26 - 0x20) >> 1));
        M2C_FIELD(arg0, s16 *, 0xA) = (s16) ((arg1.unk2 >> 2) - ((s32) (sp26 - 0x20) >> 1));
        break;
    default:
        func_80083560("Invalid unitSize, multsiquareglow.c", "MultisquareGlow:Init");
        break;
    }
}

