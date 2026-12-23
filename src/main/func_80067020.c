#include "decompdecomp_sync_900c37162cc647dff62b.h"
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

typedef struct { unsigned char pad_0[17]; signed char field_11; signed char field_12; unsigned char pad_13[27]; short field_2E; short field_30; } __repair_record_arg0;
/**
 * Returns whether the player's current piece coordinates match the target grid coordinates, checking
 * both axes.
 */
s32 func_80067020(void *player) {
    if (((((__repair_record_arg0*)player)->field_11 << 8) != ((__repair_record_arg0*)player)->field_2E) || ((((__repair_record_arg0*)player)->field_12 << 8) != ((__repair_record_arg0*)player)->field_30)) {
        return 0;
    }
    return 1;
}

