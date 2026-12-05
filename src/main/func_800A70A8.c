#include "decompdecomp_sync_b63d8b737a7a7172e80c.h"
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

void func_800A6B14(void *, f32); /* matched callee */
M2C_UNK func_800A6D08(s32);                         /* extern */
M2C_UNK func_800A6E48(s32);                         /* extern */

void func_800A70A8(void *arg0) {
    f32 temp_fs0;
    s32 var_s0_2;
    s32 var_s1;
    s32 var_s2;
    s32 var_s0;
    void *temp_v0;
    u8 *var_s1_2;
    void *var_s3;

    if (M2C_FIELD(arg0, u8 *, 5) != 0) {
        temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x1D0);
        if (temp_v0 != NULL) {
            var_s3 = temp_v0;
            if (temp_v0 != NULL) {
                do {
                    var_s2 = M2C_FIELD(var_s3, s32 *, 0x24);
                    var_s1 = M2C_FIELD(var_s3, s32 *, 0x28);
                    if (var_s2 != 0) {
                        do {
                            var_s0 = M2C_FIELD(arg0, u8 *, 5);
                            if (var_s0 != 0) {
                                do {
                                    func_800A6E48(var_s1);
                                    var_s0 -= 1;
                                } while (var_s0 != 0);
                            }
                            func_800A6D08(var_s1);
                            var_s2 -= 1;
                            var_s1 += 0x24;
                        } while (var_s2 != 0);
                    }
                    var_s3 = M2C_FIELD(var_s3, M2C_UNK **, 0xC);
                } while (var_s3 != NULL);
                var_s3 = M2C_FIELD(arg0, M2C_UNK **, 0x1D0);
            }
            if (var_s3 != NULL) {
                do {
                    temp_fs0 = M2C_FIELD(var_s3, f32 *, 0x18);
                    if ((f64) temp_fs0 != 0.0) {
                        var_s0_2 = M2C_FIELD(var_s3, s32 *, 0x24);
                        var_s1_2 = M2C_FIELD(var_s3, M2C_UNK **, 0x28);
                        if (var_s0_2 != 0) {
                            do {
                                func_800A6B14(var_s1_2, temp_fs0);
                                var_s0_2 -= 1;
                                var_s1_2 += 0x24;
                            } while (var_s0_2 != 0);
                        }
                    }
                    var_s3 = M2C_FIELD(var_s3, M2C_UNK **, 0xC);
                } while (var_s3 != NULL);
            }
            M2C_FIELD(arg0, u16 *, 6) += M2C_FIELD(arg0, u8 *, 5);
        }
    }
}

