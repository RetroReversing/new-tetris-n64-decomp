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

extern u16 D_800E20B0;

void func_80074D7C(u8 *arg0) {
    register u8 *var_a1;
    register u8 *var_a2;
    register s32 var_a3;
    register s32 var_t0;
    register u8 temp_t1;
    register s32 var_t2;

    var_t0 = M2C_FIELD(arg0, u8 *, 0x15) - 1;
    var_a1 = ((u32 (*)[1]) arg0)[D_800E20B0 ^ 1][3] + 1;
    var_a2 = ((u32 (*)[1]) arg0)[D_800E20B0][3] + 1;
    temp_t1 = M2C_FIELD(arg0, u8 *, 0x14);
    if (var_t0 > 0) {
        do {
            var_a3 = M2C_FIELD(arg0, u8 *, 0x14) - 2;
            if (var_a3 > 0) {
                do {
                    var_t2 = ((s32) (((((u8 (*)[1]) var_a1)[temp_t1][-1] + ((u8 (*)[1]) var_a1)[temp_t1][1]) + ((u8 (*)[1]) var_a1)[temp_t1][0]) + var_a1[0]) >> 2) - 4;
                    if (var_t2 < 0) {
                        var_t2 = 0;
                    }
                    var_a3 -= 1;
                    var_a1 += 1;
                    var_a2 += 1;
                    M2C_FIELD(var_a2, s8 *, -1) = var_t2;
                } while (var_a3 > 0);
            }
            var_t0 -= 1;
            var_a1 += 2;
            var_a2 += 2;
        } while (var_t0 > 0);
    }
}

