#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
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

s32 func_800AA14C();

void func_800ABD64(void *arg0) {
    char *var_s0;
    s32 temp_v0;
    s32 var_s1;
    s32 var_s3;
    char *var_s2;

    var_s3 = M2C_FIELD(arg0, s32 *, 8);
    var_s2 = M2C_FIELD(arg0, s32 **, 0x18);
    if (var_s3 != 0) {
        do {
            var_s1 = M2C_FIELD(var_s2, s32 *, 0x10);
            var_s0 = M2C_FIELD(var_s2, s32 **, 0x14);
            if (var_s1 != 0) {
                do {
                    temp_v0 = func_800AA14C(*(s32 *)var_s0);
                    var_s1 -= 1;
                    var_s0 += 4;
                    M2C_FIELD(var_s0, s32 *, -4) = temp_v0;
                } while (var_s1 != 0);
            }
            var_s3 -= 1;
            var_s2 += 0x18;
        } while (var_s3 != 0);
    }
}

