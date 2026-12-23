#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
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

s32 getSineValue(u16);
s32 getCosineValue(u16);
extern void *gTrailGeometry;

typedef struct { unsigned char pad_0[4]; int field_4; unsigned short field_8; short field_A; short field_C; short field_E; short field_10; } __repair_record_arg0;
/**
 * Transforms one sampled trail point using the trail's angle, scale, and origin, then writes the
 * resulting coordinates to the output pair.
 */
void func_80064E10(void *trail, u8 pointIndex, void *output) {
    register s32 localX;
    register s32 localY;
    register void *point;
    register s32 sine;
    register s32 cosine;

    sine = getSineValue(((__repair_record_arg0*)trail)->field_8);
    cosine = getCosineValue(((__repair_record_arg0*)trail)->field_8);
    point = ((__repair_record_arg0*)trail)->field_4 + (pointIndex * 2);
    localX = ((M2C_FIELD(point, s8 *, 1) << 8) - ((__repair_record_arg0*)trail)->field_A) + 0x80;
    localY = ((M2C_FIELD(point, s8 *, 2) << 8) - ((__repair_record_arg0*)trail)->field_C) + 0x80;
    localX = M2C_FIELD(gTrailGeometry, u16 *, 6) * localX;
    localX = (s32) localX >> 8;
    localY = M2C_FIELD(gTrailGeometry, u16 *, 6) * localY;
    localY = (s32) localY >> 8;
    point = (void *)((s8 *)point + 1);
    M2C_FIELD(output, s16 *, 0) = (s16) (((s32) ((localX * cosine) - (localY * sine)) >> 0xE) + ((__repair_record_arg0*)trail)->field_E);
    M2C_FIELD(output, s16 *, 2) = (s16) (((s32) ((localX * sine) + (localY * cosine)) >> 0xE) + ((__repair_record_arg0*)trail)->field_10);
}

