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

M2C_UNK memcpy(s32, u8 *, s32);                     /* extern */

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x14, 0x1c, 0x24, 0x28], gap at: 0x20. */
void func_800C2240(void) {
    s32 saved_reg_s4;
    s32 saved_reg_s0;
    s16 var_s2;
    s16 var_s2_2;
    s16 var_s3;
    s16 var_s3_2;
    s16 var_s3_3;
    s16 var_v1;
    s32 temp_t7;
    s32 temp_t8;
    s32 temp_t8_2;
    s32 temp_v0;
    s32 temp_v1_2;
    s32 var_v0;
    s32 var_v0_2;
    s8 *var_s1_2;
    s8 temp_t8_3;
    s8 temp_t8_4;
    s8 temp_v1;
    s8 var_s4;
    u8 *var_s1;
    u8 *temp_s1;
    u8 *temp_s1_2;

    var_s4 = saved_reg_s4 & 0xFF;
    if (var_s3 <= 0) {
        var_s1 = "0";
        var_s3 = 1;
    }
    temp_v1 = var_s4;
    if ((var_s4 == 0x66) || (((temp_v1 == 0x67) || (temp_v1 == 0x47)) && (var_s2 >= -4) && (var_s2 < M2C_FIELD(saved_reg_s0, s32 *, 0x24)))) {
        var_s2_2 = var_s2 + 1;
        temp_v0 = 0x66;
        if (temp_v1 != temp_v0) {
            var_v0 = M2C_FIELD(saved_reg_s0, s32 *, 0x24);
            if (!(M2C_FIELD(saved_reg_s0, s32 *, 0x30) & 8) && (var_s3 < var_v0)) {
                M2C_FIELD(saved_reg_s0, s32 *, 0x24) = (s32) var_s3;
                var_v0 = (s32) var_s3;
            }
            temp_t8 = var_v0 - var_s2_2;
            M2C_FIELD(saved_reg_s0, s32 *, 0x24) = temp_t8;
            if (temp_t8 < 0) {
                M2C_FIELD(saved_reg_s0, s32 *, 0x24) = 0;
            }
        }
        if (var_s2_2 <= 0) {
            var_v1 = -var_s2_2;
            *(s8 *)(M2C_FIELD(saved_reg_s0, s32 *, 8) + M2C_FIELD(saved_reg_s0, s32 *, 0x14)) = 0x30;
            M2C_FIELD(saved_reg_s0, s32 *, 0x14) = (s32) (M2C_FIELD(saved_reg_s0, s32 *, 0x14) + 1);
            if ((M2C_FIELD(saved_reg_s0, s32 *, 0x24) > 0) || (M2C_FIELD(saved_reg_s0, s32 *, 0x30) & 8)) {
                *(s8 *)(M2C_FIELD(saved_reg_s0, s32 *, 8) + M2C_FIELD(saved_reg_s0, s32 *, 0x14)) = 0x2E;
                M2C_FIELD(saved_reg_s0, s32 *, 0x14) = (s32) (M2C_FIELD(saved_reg_s0, s32 *, 0x14) + 1);
            }
            if (M2C_FIELD(saved_reg_s0, s32 *, 0x24) < var_v1) {
                var_s2_2 = M2C_FIELD(saved_reg_s0, s32 *, 0x24) * -1;
                var_v1 = -var_s2_2;
            }
            temp_t8_2 = M2C_FIELD(saved_reg_s0, s32 *, 0x24) + var_s2_2;
            M2C_FIELD(saved_reg_s0, s32 *, 0x18) = (s32) var_v1;
            M2C_FIELD(saved_reg_s0, s32 *, 0x24) = temp_t8_2;
            if (temp_t8_2 < var_s3) {
                var_s3 = (s16) temp_t8_2;
            }
            M2C_FIELD(saved_reg_s0, s32 *, 0x1C) = (s32) var_s3;
            memcpy(M2C_FIELD(saved_reg_s0, s32 *, 8) + M2C_FIELD(saved_reg_s0, s32 *, 0x14), var_s1, (s32) var_s3);
            M2C_FIELD(saved_reg_s0, s32 *, 0x20) = (s32) (M2C_FIELD(saved_reg_s0, s32 *, 0x24) - var_s3);
        } else if (var_s3 < var_s2_2) {
            memcpy(M2C_FIELD(saved_reg_s0, s32 *, 8) + M2C_FIELD(saved_reg_s0, s32 *, 0x14), var_s1, (s32) var_s3);
            M2C_FIELD(saved_reg_s0, s32 *, 0x14) = (s32) (M2C_FIELD(saved_reg_s0, s32 *, 0x14) + var_s3);
            M2C_FIELD(saved_reg_s0, s32 *, 0x18) = (s32) (var_s2_2 - var_s3);
            if ((M2C_FIELD(saved_reg_s0, s32 *, 0x24) > 0) || (M2C_FIELD(saved_reg_s0, s32 *, 0x30) & 8)) {
                *(s8 *)(M2C_FIELD(saved_reg_s0, s32 *, 8) + M2C_FIELD(saved_reg_s0, s32 *, 0x14)) = 0x2E;
                M2C_FIELD(saved_reg_s0, s32 *, 0x1C) = (s32) (M2C_FIELD(saved_reg_s0, s32 *, 0x1C) + 1);
            }
            M2C_FIELD(saved_reg_s0, s32 *, 0x20) = M2C_FIELD(saved_reg_s0, s32 *, 0x24);
        } else {
            memcpy(M2C_FIELD(saved_reg_s0, s32 *, 8) + M2C_FIELD(saved_reg_s0, s32 *, 0x14), var_s1, (s32) var_s2_2);
            M2C_FIELD(saved_reg_s0, s32 *, 0x14) = (s32) (M2C_FIELD(saved_reg_s0, s32 *, 0x14) + var_s2_2);
            var_s3_2 = var_s3 - var_s2_2;
            if ((M2C_FIELD(saved_reg_s0, s32 *, 0x24) > 0) || (M2C_FIELD(saved_reg_s0, s32 *, 0x30) & 8)) {
                *(s8 *)(M2C_FIELD(saved_reg_s0, s32 *, 8) + M2C_FIELD(saved_reg_s0, s32 *, 0x14)) = 0x2E;
                M2C_FIELD(saved_reg_s0, s32 *, 0x14) = (s32) (M2C_FIELD(saved_reg_s0, s32 *, 0x14) + 1);
            }
            if ((s16) M2C_FIELD(saved_reg_s0, s32 *, 0x24) < var_s3_2) {
                var_s3_2 = (s16) M2C_FIELD(saved_reg_s0, s32 *, 0x24);
            }
            memcpy(M2C_FIELD(saved_reg_s0, s32 *, 8) + M2C_FIELD(saved_reg_s0, s32 *, 0x14), &var_s1[var_s2_2], (s32) var_s3_2);
            M2C_FIELD(saved_reg_s0, s32 *, 0x14) = (s32) (M2C_FIELD(saved_reg_s0, s32 *, 0x14) + var_s3_2);
            M2C_FIELD(saved_reg_s0, s32 *, 0x18) = (s32) (M2C_FIELD(saved_reg_s0, s32 *, 0x24) - var_s3_2);
        }
    } else {
        if ((temp_v1 == 0x67) || (temp_v1 == 0x47)) {
            var_v0_2 = M2C_FIELD(saved_reg_s0, s32 *, 0x24);
            var_s4 = 0x45;
            if (var_s3 < var_v0_2) {
                M2C_FIELD(saved_reg_s0, s32 *, 0x24) = (s32) var_s3;
                var_v0_2 = (s32) var_s3;
            }
            temp_t7 = var_v0_2 - 1;
            M2C_FIELD(saved_reg_s0, s32 *, 0x24) = temp_t7;
            if (temp_t7 < 0) {
                M2C_FIELD(saved_reg_s0, s32 *, 0x24) = 0;
            }
            if (temp_v1 == 0x67) {
                var_s4 = 0x65;
            }
        }
        *(s8 *)(M2C_FIELD(saved_reg_s0, s32 *, 8) + M2C_FIELD(saved_reg_s0, s32 *, 0x14)) = *var_s1;
        M2C_FIELD(saved_reg_s0, s32 *, 0x14) = (s32) (M2C_FIELD(saved_reg_s0, s32 *, 0x14) + 1);
        if ((M2C_FIELD(saved_reg_s0, s32 *, 0x24) > 0) || (M2C_FIELD(saved_reg_s0, s32 *, 0x30) & 8)) {
            *(s8 *)(M2C_FIELD(saved_reg_s0, s32 *, 8) + M2C_FIELD(saved_reg_s0, s32 *, 0x14)) = 0x2E;
            M2C_FIELD(saved_reg_s0, s32 *, 0x14) = (s32) (M2C_FIELD(saved_reg_s0, s32 *, 0x14) + 1);
        }
        if ((s16) M2C_FIELD(saved_reg_s0, s32 *, 0x24) > 0) {
            var_s3_3 = var_s3 - 1;
            if ((s16) M2C_FIELD(saved_reg_s0, s32 *, 0x24) < var_s3_3) {
                var_s3_3 = (s16) M2C_FIELD(saved_reg_s0, s32 *, 0x24);
            }
            memcpy(M2C_FIELD(saved_reg_s0, s32 *, 8) + M2C_FIELD(saved_reg_s0, s32 *, 0x14), var_s1 + 1, (s32) var_s3_3);
            M2C_FIELD(saved_reg_s0, s32 *, 0x14) = (s32) (M2C_FIELD(saved_reg_s0, s32 *, 0x14) + var_s3_3);
            M2C_FIELD(saved_reg_s0, s32 *, 0x18) = (s32) (M2C_FIELD(saved_reg_s0, s32 *, 0x24) - var_s3_3);
        }
        temp_s1 = M2C_FIELD(saved_reg_s0, s32 *, 8) + M2C_FIELD(saved_reg_s0, s32 *, 0x14);
        temp_s1_2 = temp_s1 + 1;
        M2C_FIELD(temp_s1_2, s8 *, -1) = var_s4;
        if (var_s2 >= 0) {
            M2C_FIELD(temp_s1, s8 *, 1) = 0x2B;
            var_s1_2 = temp_s1_2 + 1;
        } else {
            M2C_FIELD(temp_s1, s8 *, 1) = 0x2D;
            var_s1_2 = temp_s1_2 + 1;
            var_s2 *= -1;
        }
        if (var_s2 >= 0x64) {
            if (var_s2 >= 0x3E8) {
                temp_t8_3 = (var_s2 / 1000) + 0x30;
                var_s2 = (s16) (var_s2 % 1000);
                *var_s1_2 = temp_t8_3;
                var_s1_2 += 1;
            }
            temp_t8_4 = (var_s2 / 100) + 0x30;
            var_s2 = (s16) (var_s2 % 100);
            *var_s1_2 = temp_t8_4;
            var_s1_2 += 1;
        }
        M2C_FIELD(var_s1_2, s8 *, 0) = (var_s2 / 10) + 0x30;
        M2C_FIELD(var_s1_2, s8 *, 1) = (s8) ((s16) (var_s2 % 10) + 0x30);
        M2C_FIELD(saved_reg_s0, s32 *, 0x1C) = (s32) (((var_s1_2 + 2) - M2C_FIELD(saved_reg_s0, s32 *, 8)) - M2C_FIELD(saved_reg_s0, s32 *, 0x14));
    }
    if ((M2C_FIELD(saved_reg_s0, s32 *, 0x30) & 0x14) == 0x10) {
        temp_v1_2 = M2C_FIELD(saved_reg_s0, s32 *, 0x28);
        temp_v0 = M2C_FIELD(saved_reg_s0, s32 *, 0xC) + M2C_FIELD(saved_reg_s0, s32 *, 0x14) + M2C_FIELD(saved_reg_s0, s32 *, 0x18) + M2C_FIELD(saved_reg_s0, s32 *, 0x1C) + M2C_FIELD(saved_reg_s0, s32 *, 0x20);
        if (temp_v0 < temp_v1_2) {
            M2C_FIELD(saved_reg_s0, s32 *, 0x10) = (s32) (temp_v1_2 - temp_v0);
        }
    }
}
