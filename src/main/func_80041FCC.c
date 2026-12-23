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

M2C_UNK getRotationDistancesToFallingPiece(u8, u8 *, u8 *);              /* extern */

/**
 * Returns one of the candidate's placement metrics, selected by metric. The rotation metric is the
 * smaller clockwise or counterclockwise distance to the current falling piece.
 */
s16 func_80041FCC(void *candidate, register u8 metric) {
    register s16 value;

    switch (metric) {
    case 0:
        value = M2C_FIELD(candidate, s16 *, 0);
        break;
    case 1:
        value = M2C_FIELD(candidate, u8 *, 6);
        break;
    case 2:
        if ((s32) M2C_FIELD(candidate, u8 *, 5) < 5) {
            value = M2C_FIELD(candidate, u8 *, 5);
        } else {
            value = 0xA - M2C_FIELD(candidate, u8 *, 5);
        }
        break;
    case 3: {
        u8 clockwiseTurns;
        u8 counterclockwiseTurns;
        getRotationDistancesToFallingPiece(M2C_FIELD(candidate, u8 *, 4), &clockwiseTurns, &counterclockwiseTurns);
        if ((s32) clockwiseTurns < (s32) counterclockwiseTurns) {
            value = clockwiseTurns;
        } else {
            value = counterclockwiseTurns;
        }
        break;
    }
    }
    return value;
}

