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

s32 getMenuTextWidth(void *, s32);                     /* extern */

/**
 * Initializes a menu text entry with centered horizontal placement, baseline-adjusted vertical
 * placement, full opacity, and cleared animation fields.
 */
void func_80071730(void *textEntry, void *text, s32 fontSize, s32 centerX, s32 baselineY) {
    register s32 opaqueColor;
    register u8 alpha;

    M2C_FIELD(textEntry, s32 *, 0x18) = fontSize;
    M2C_FIELD(textEntry, s32 *, 0) = (s32) (centerX - (getMenuTextWidth(text, fontSize) >> 1));
    M2C_FIELD(textEntry, s32 *, 4) = (s32) (baselineY - M2C_FIELD(text, s16 *, 0x76));
    M2C_FIELD(textEntry, u8 *, 0xB) = 0xFFU;
    alpha = M2C_FIELD(textEntry, u8 *, 0xB);
    M2C_FIELD(textEntry, u8 *, 0xA) = alpha;
    opaqueColor = alpha & 0xFF;
    M2C_FIELD(textEntry, s8 *, 9) = opaqueColor;
    M2C_FIELD(textEntry, s8 *, 8) = opaqueColor;
    M2C_FIELD(textEntry, M2C_UNK **, 0x1C) = text;
    M2C_FIELD(textEntry, s32 *, 0x20) = 0;
    M2C_FIELD(textEntry, s32 *, 0x24) = 0;
    M2C_FIELD(textEntry, s32 *, 0x28) = 0;
    M2C_FIELD(textEntry, s32 *, 0x2C) = 0;
    M2C_FIELD(textEntry, s32 *, 0x30) = 0;
    M2C_FIELD(textEntry, s8 *, 0x14) = 0;
}

