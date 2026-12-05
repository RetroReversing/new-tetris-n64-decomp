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

s32 func_800608F4(u16);
s32 func_80060914(u16);
extern void *D_8011FC10;

typedef struct { unsigned char pad_0[4]; int field_4; unsigned short field_8; short field_A; short field_C; short field_E; short field_10; } __repair_record_arg0;
void func_80064E10(void *arg0, u8 arg1, void *arg2) {
    register s32 temp_t1;
    register s32 temp_t3;
    register void *temp_s2;
    register s32 temp_s3;
    register s32 temp_v0;

    temp_s3 = func_800608F4(((__repair_record_arg0*)arg0)->field_8);
    temp_v0 = func_80060914(((__repair_record_arg0*)arg0)->field_8);
    temp_s2 = ((__repair_record_arg0*)arg0)->field_4 + (arg1 * 2);
    temp_t1 = ((M2C_FIELD(temp_s2, s8 *, 1) << 8) - ((__repair_record_arg0*)arg0)->field_A) + 0x80;
    temp_t3 = ((M2C_FIELD(temp_s2, s8 *, 2) << 8) - ((__repair_record_arg0*)arg0)->field_C) + 0x80;
    temp_t1 = M2C_FIELD(D_8011FC10, u16 *, 6) * temp_t1;
    temp_t1 = (s32) temp_t1 >> 8;
    temp_t3 = M2C_FIELD(D_8011FC10, u16 *, 6) * temp_t3;
    temp_t3 = (s32) temp_t3 >> 8;
    temp_s2 = (void *)((s8 *)temp_s2 + 1);
    M2C_FIELD(arg2, s16 *, 0) = (s16) (((s32) ((temp_t1 * temp_v0) - (temp_t3 * temp_s3)) >> 0xE) + ((__repair_record_arg0*)arg0)->field_E);
    M2C_FIELD(arg2, s16 *, 2) = (s16) (((s32) ((temp_t1 * temp_s3) + (temp_t3 * temp_v0)) >> 0xE) + ((__repair_record_arg0*)arg0)->field_10);
}

