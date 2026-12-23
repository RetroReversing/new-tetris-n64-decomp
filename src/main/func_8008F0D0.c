#include "decompdecomp_sync_900c37162cc647dff62b.h"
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

typedef struct {
    s32 m0;
    char pad4[0x1000];
    s32 m1004;
    s32 m1008;
    u8 m100C;
    u8 m100D;
    u16 m100E;
} Rec_func_8008F0D0_arg0;

/**
 * Decodes one byte from a run length encoded stream and writes it to a 4 KB ring buffer. It tracks
 * either literal bytes or repeated byte runs between calls.
 */
u8 func_8008F0D0(u8 *arg0) {
    u8 sp7;
    u16 temp_t6;

    if ((((Rec_func_8008F0D0_arg0 *) arg0)->m100C) == 0) {
        (((Rec_func_8008F0D0_arg0 *) arg0)->m100D) = (u8) *(u8 *)((((Rec_func_8008F0D0_arg0 *) arg0)->m1004) + (((Rec_func_8008F0D0_arg0 *) arg0)->m0));
        (((Rec_func_8008F0D0_arg0 *) arg0)->m1004) = (s32) ((((Rec_func_8008F0D0_arg0 *) arg0)->m1004) + 1);
        if (!((((Rec_func_8008F0D0_arg0 *) arg0)->m100D) & 0xF0)) {
            (((Rec_func_8008F0D0_arg0 *) arg0)->m100C) = 1U;
            (((Rec_func_8008F0D0_arg0 *) arg0)->m100D) = (u8) ((((Rec_func_8008F0D0_arg0 *) arg0)->m100D) + 1);
        } else {
            (((Rec_func_8008F0D0_arg0 *) arg0)->m100C) = 2U;
            (((Rec_func_8008F0D0_arg0 *) arg0)->m100E) = (u16) (*(u8 *)((((Rec_func_8008F0D0_arg0 *) arg0)->m1004)++ + (((Rec_func_8008F0D0_arg0 *) arg0)->m0)) + (((((Rec_func_8008F0D0_arg0 *) arg0)->m100D) & 0xF) << 8));
            (((Rec_func_8008F0D0_arg0 *) arg0)->m100D) = (u8) (((s32) (((Rec_func_8008F0D0_arg0 *) arg0)->m100D) >> 4) + 2);
        }
    }
    if ((((Rec_func_8008F0D0_arg0 *) arg0)->m100C) == 1) {
        sp7 = *(u8 *)((((Rec_func_8008F0D0_arg0 *) arg0)->m1004) + (((Rec_func_8008F0D0_arg0 *) arg0)->m0));
        (((Rec_func_8008F0D0_arg0 *) arg0)->m1004) = (s32) ((((Rec_func_8008F0D0_arg0 *) arg0)->m1004) + 1);
        M2C_FIELD((arg0 + (((Rec_func_8008F0D0_arg0 *) arg0)->m1008)), u8 *, 4) = sp7;
        (((Rec_func_8008F0D0_arg0 *) arg0)->m1008) = (s32) ((((Rec_func_8008F0D0_arg0 *) arg0)->m1008) + 1);
        (((Rec_func_8008F0D0_arg0 *) arg0)->m1008) = (s32) ((((Rec_func_8008F0D0_arg0 *) arg0)->m1008) & 0xFFF);
    }
    if ((((Rec_func_8008F0D0_arg0 *) arg0)->m100C) == 2) {
        sp7 = ((u8 *) arg0)[(((Rec_func_8008F0D0_arg0 *) arg0)->m100E) + 4];
        (((Rec_func_8008F0D0_arg0 *) arg0)->m100E) = (u16) ((((Rec_func_8008F0D0_arg0 *) arg0)->m100E) + 1);
        (((Rec_func_8008F0D0_arg0 *) arg0)->m100E) = (u16) ((((Rec_func_8008F0D0_arg0 *) arg0)->m100E) & 0xFFF);
        M2C_FIELD((arg0 + (((Rec_func_8008F0D0_arg0 *) arg0)->m1008)), u8 *, 4) = sp7;
        (((Rec_func_8008F0D0_arg0 *) arg0)->m1008) = (s32) ((((Rec_func_8008F0D0_arg0 *) arg0)->m1008) + 1);
        (((Rec_func_8008F0D0_arg0 *) arg0)->m1008) = (s32) ((((Rec_func_8008F0D0_arg0 *) arg0)->m1008) & 0xFFF);
    }
    (((Rec_func_8008F0D0_arg0 *) arg0)->m100D) = (u8) ((((Rec_func_8008F0D0_arg0 *) arg0)->m100D) - 1);
    if ((((Rec_func_8008F0D0_arg0 *) arg0)->m100D) == 0) {
        (((Rec_func_8008F0D0_arg0 *) arg0)->m100C) = 0U;
    }
    return sp7;
}

