#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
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

M2C_UNK guMtxF2L(s32, s32);                         /* extern */

void func_800A5E80(void *arg0) {
    s32 temp_s2;
    s32 temp_v0_2;
    s32 var_s1;
    u8 temp_s3;
    void *temp_v0;
    u8 *var_s0;
    int temp;

    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 8);
    temp_s3 = M2C_FIELD(arg0, u8 *, 4);
    var_s1 = 0;
    temp_s2 = M2C_FIELD(temp_v0, s32 *, 0x10);
    var_s0 = M2C_FIELD(temp_v0, M2C_UNK **, 0x28);
    if (temp_s2 > 0) {
        __repair_rows: {
            if (M2C_FIELD(var_s0, u16 *, 0) & 2) {
                temp_v0_2 = M2C_FIELD(var_s0, s32 *, 0xC);
                temp = temp_s3 << 6;
                guMtxF2L(temp_v0_2 + 0x80, temp_v0_2 + temp);
            }
            var_s1 += 1;
            var_s0 += 0x40;
        }
if (var_s1 != temp_s2) goto __repair_rows;
    }
}

