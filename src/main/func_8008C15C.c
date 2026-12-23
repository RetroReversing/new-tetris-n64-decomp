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

M2C_UNK debugPrint();         /* extern */
extern M2C_UNK D_800DFA30;
extern M2C_UNK D_800DFA8C;
extern M2C_UNK D_800DFA90;
extern M2C_UNK D_800DFAAC;
extern M2C_UNK D_800DFAC8;
extern M2C_UNK D_800DFAE0;

/**
 * Prints an audio sample's bit depth, signedness, loop flags, and frame sizes for debugging.
 */
void func_8008C15C(void *sample) {
    debugPrint(&D_800DFA30, M2C_FIELD(sample, u16 *, 0xC));
    if (M2C_FIELD(sample, u16 *, 0xC) & 1) {
        debugPrint("16-BIT ");
    } else {
        debugPrint("8-BIT ");
    }
    if (M2C_FIELD(sample, u16 *, 0xC) & 2) {
        debugPrint("SIGNED ");
    } else {
        debugPrint("UNSIGNED ");
    }
    if (M2C_FIELD(sample, u16 *, 0xC) & 4) {
        debugPrint("LOOP ");
    } else {
        debugPrint("NO-LOOP ");
    }
    if (M2C_FIELD(sample, u16 *, 0xC) & 8) {
        debugPrint("BIDI-LOOP ");
    } else {
        debugPrint("NO_BIDI ");
    }
    debugPrint(&D_800DFA8C);
    debugPrint(&D_800DFA90, M2C_FIELD(sample, s32 *, 4) * 2, M2C_FIELD(sample, s32 *, 4));
    debugPrint(&D_800DFAAC, M2C_FIELD(sample, s32 *, 8) * 2, M2C_FIELD(sample, s32 *, 8));
    debugPrint(&D_800DFAC8, M2C_FIELD(sample, s32 *, 0) * 2, M2C_FIELD(sample, s32 *, 0));
    debugPrint(&D_800DFAE0, M2C_FIELD(sample, u16 *, 0xE));
}

