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

s32 func_80082B6C(u8 *arg0, s32 arg1, u8 *arg2, s32 *arg3) {
    u32 spC;
    s32 sp8;
    s32 temp_t3_2;
    s32 var_t2_3;
    s32 var_t4;
    s32 var_t5;
    u32 temp_t3;
    u32 temp_t3_3;
    u32 var_t2;
    u32 var_t3;
    u8 *var_t1;
    u8 *var_t3_2;
    s32 temp_t2 ;
    s32 temp_t7 ;
    u8 temp_t7_2;
    u8 temp_t7_3;
    u8 temp_t8;
    u8 temp_t8_2;
    u8 temp_t9;
    u8 temp_t9_2;
    u8 temp_t9_3;
    u8 var_t2_2;
    u8 *temp_t0;
    u8 *temp_t0_2;
    u8 *temp_t0_3;
    u8 *temp_t0_4;
    u8 *temp_t0_5;
    u8 *temp_t1;
    u8 *var_t0;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    spC = arg0 + arg1;
    sp8 = *arg3 + arg2;
    var_t1 = arg0;
    *arg3 = 0;
    var_t0 = arg2;
    if ((s32) *var_t1 < 0x12) {
        goto block_6;
    }
    temp_t2 = *var_t1;
    var_t1 += 1;
    var_t2 = temp_t2 - 0x11;
    if (var_t2 < 4U) {
        goto block_51;
    }
    if ((u32) ((s32)sp8 - (s32)var_t0) < var_t2) {
        goto block_65;
    }
    if ((u32) ((s32)spC - (s32)var_t1) < (u32) (var_t2 + 1)) {
        goto block_64;
    }
loop_4:
    temp_t7 = *var_t1;
    var_t2 -= 1;
    var_t0 += 1;
    var_t1 += 1;
    M2C_FIELD(var_t0, u8 *, -1) = temp_t7;
    if (var_t2 != 0) {
        goto loop_4;
    }
    goto block_18;
block_6:
    if ((u32) var_t1 >= spC) {
        goto block_56;
    }
block_7:
    var_t2_2 = *var_t1;
    var_t1 += 1;
    if (var_t2_2 >= 0x10U) {
        goto block_22;
    }
    if (var_t2_2 != 0) {
        goto block_14;
    }
    if (((s32)spC - (s32)var_t1) == 0) {
        goto block_64;
    }
    if (*var_t1 != 0) {
        goto block_13;
    }
loop_11:
    var_t1 += 1;
    var_t2_2 += 0xFF;
    if (((s32)spC - (s32)var_t1) == 0) {
        goto block_64;
    }
    if (*var_t1 == 0) {
        goto loop_11;
    }
block_13:
    temp_t7_2 = *var_t1;
    var_t1 += 1;
    var_t2_2 = var_t2_2 + temp_t7_2 + 0xF;
block_14:
    if ((u32) ((s32)sp8 - (s32)var_t0) < (u32) (var_t2_2 + 3)) {
        goto block_65;
    }
    if ((u32) ((s32)spC - (s32)var_t1) < (u32) (var_t2_2 + 4)) {
        goto block_64;
    }
    temp_t0 = var_t0 + 1;
    M2C_FIELD(temp_t0, u8 *, -1) = (u8) M2C_FIELD(var_t1, u8 *, 0);
    temp_t1 = var_t1 + 1;
    M2C_FIELD(var_t0, u8 *, 1) = (u8) M2C_FIELD(var_t1, u8 *, 1);
    temp_t8 = M2C_FIELD(temp_t1, u8 *, 1);
    var_t0 = temp_t0 + 1 + 1;
    var_t1 = temp_t1 + 1 + 1;
    M2C_FIELD(var_t0, u8 *, -1) = temp_t8;
loop_17:
    temp_t9 = *var_t1;
    var_t2_2 -= 1;
    var_t0 += 1;
    var_t1 += 1;
    M2C_FIELD(var_t0, u8 *, -1) = temp_t9;
    if (var_t2_2 != 0) {
        goto loop_17;
    }
block_18:
    var_t2_2 = *var_t1;
    var_t1 += 1;
    if (var_t2_2 >= 0x10U) {
        goto block_22;
    }
    temp_t3 = ((var_t0 - 0x801) - (var_t2_2 >> 2)) - (*var_t1 * 4);
    var_t1 += 1;
    if (temp_t3 < (u32) arg2) {
        goto block_66;
    }
    if ((u32) ((s32)sp8 - (s32)var_t0) < 3U) {
        goto block_65;
    }
    temp_t0_2 = var_t0 + 1;
    M2C_FIELD(temp_t0_2, u8 *, -1) = (u8) M2C_FIELD(temp_t3, u8 *, 0);
    temp_t0_3 = temp_t0_2 + 1;
    M2C_FIELD(temp_t0_3, u8 *, -1) = (u8) M2C_FIELD(temp_t3, u8 *, 1);
    var_t0 = temp_t0_3 + 1;
    M2C_FIELD(var_t0, u8 *, -1) = (u8) M2C_FIELD(temp_t3, u8 *, 2);
    goto block_50;
block_22:
    if (var_t2_2 < 0x40U) {
        goto block_26;
    }
    var_t3 = ((var_t0 - 1) - ((var_t2_2 >> 2) & 7)) - (*var_t1 * 8);
    var_t1 += 1;
    var_t2_3 = (var_t2_2 >> 5) - 1;
    if (var_t3 < (u32) arg2) {
        goto block_66;
    }
    if ((u32) ((s32)sp8 - (s32)var_t0) >= (u32) (var_t2_3 + 2)) {
        goto block_48;
    }
    goto block_65;
block_26:
    if (var_t2_2 < 0x20U) {
        goto block_34;
    }
    var_t2_3 = var_t2_2 & 0x1F;
    if (var_t2_3 != 0) {
        goto block_33;
    }
    if (((s32)spC - (s32)var_t1) == 0) {
        goto block_64;
    }
    if (*var_t1 != 0) {
        goto block_32;
    }
loop_30:
    var_t1 += 1;
    var_t2_3 += 0xFF;
    if (((s32)spC - (s32)var_t1) == 0) {
        goto block_64;
    }
    if (*var_t1 == 0) {
        goto loop_30;
    }
block_32:
    temp_t9_2 = *var_t1;
    var_t1 += 1;
    var_t2_3 = var_t2_3 + temp_t9_2 + 0x1F;
block_33:
    var_t3 = (var_t0 - 1) - (((s32) M2C_FIELD(var_t1, u8 *, 0) >> 2) + (M2C_FIELD(var_t1, u8 *, 1) << 6));
    var_t1 += 2;
    goto block_46;
block_34:
    if (var_t2_2 < 0x10U) {
        goto block_43;
    }
    var_t2_3 = var_t2_2 & 7;
    if (var_t2_3 != 0) {
        goto block_41;
    }
    if (((s32)spC - (s32)var_t1) == 0) {
        goto block_64;
    }
    if (*var_t1 != 0) {
        goto block_40;
    }
loop_38:
    var_t1 += 1;
    var_t2_3 += 0xFF;
    if (((s32)spC - (s32)var_t1) == 0) {
        goto block_64;
    }
    if (*var_t1 == 0) {
        goto loop_38;
    }
block_40:
    temp_t7_3 = *var_t1;
    var_t1 += 1;
    var_t2_3 = var_t2_3 + temp_t7_3 + 7;
block_41:
    temp_t3_2 = (var_t0 - ((var_t2_2 & 8) << 0xB)) - (((s32) M2C_FIELD(var_t1, u8 *, 0) >> 2) + (M2C_FIELD(var_t1, u8 *, 1) << 6));
    var_t1 += 2;
    if ((s32)temp_t3_2 == (s32)var_t0) {
        goto block_57;
    }
    var_t3 = temp_t3_2 - 0x4000;
    goto block_46;
block_43:
    temp_t3_3 = ((var_t0 - 1) - (var_t2_2 >> 2)) - (*var_t1 * 4);
    var_t1 += 1;
    if (temp_t3_3 < (u32) arg2) {
        goto block_66;
    }
    if ((u32) ((s32)sp8 - (s32)var_t0) < 2U) {
        goto block_65;
    }
    temp_t0_4 = var_t0 + 1;
    M2C_FIELD(temp_t0_4, u8 *, -1) = (u8) M2C_FIELD(temp_t3_3, u8 *, 0);
    var_t0 = temp_t0_4 + 1;
    M2C_FIELD(var_t0, u8 *, -1) = (u8) M2C_FIELD(temp_t3_3, u8 *, 1);
    goto block_50;
block_46:
    if (var_t3 < (u32) arg2) {
        goto block_66;
    }
    if ((u32) ((s32)sp8 - (s32)var_t0) < (u32) (var_t2_3 + 2)) {
        goto block_65;
    }
block_48:
    temp_t0_5 = var_t0 + 1;
    M2C_FIELD(temp_t0_5, u8 *, -1) = (u8) M2C_FIELD(var_t3, u8 *, 0);
    var_t3_2 = var_t3 + 1 + 1;
    var_t0 = temp_t0_5 + 1;
    M2C_FIELD(var_t0, u8 *, -1) = (u8) M2C_FIELD(var_t3, u8 *, 1);
loop_49:
    temp_t8_2 = *var_t3_2;
    var_t2_3 -= 1;
    var_t0 += 1;
    var_t3_2 += 1;
    M2C_FIELD(var_t0, u8 *, -1) = temp_t8_2;
    if (var_t2_3 != 0) {
        goto loop_49;
    }
block_50:
    var_t2 = M2C_FIELD(var_t1, u8 *, -2) & 3;
    if (var_t2 == 0) {
        goto block_55;
    }
block_51:
    if ((u32) ((s32)sp8 - (s32)var_t0) < var_t2) {
        goto block_65;
    }
    if ((u32) ((s32)spC - (s32)var_t1) < (u32) (var_t2 + 1)) {
        goto block_64;
    }
loop_53:
    temp_t9_3 = *var_t1;
    var_t2 -= 1;
    var_t0 += 1;
    var_t1 += 1;
    M2C_FIELD(var_t0, u8 *, -1) = temp_t9_3;
    if (var_t2 != 0) {
        goto loop_53;
    }
    var_t1 += 1;
    var_t2_2 = M2C_FIELD(var_t1, u8 *, -1);
    if ((u32) var_t1 < spC) {
        goto block_22;
    }
block_55:
    if ((u32) var_t1 < spC) {
        goto block_7;
    }
block_56:
    *arg3 = var_t0 - arg2;
    return -7;
block_57:
    if ((s32)var_t1 != (s32)spC) {
        *arg3 = var_t0 - arg2;
        goto block_59;
    }
    *arg3 = var_t0 - arg2;
    var_t4 = 0;
    goto block_63;
block_59:
    if ((u32) var_t1 >= spC) {
        goto block_61;
    }
    var_t5 = -8;
    goto block_62;
block_61:
    var_t5 = -4;
block_62:
    var_t4 = var_t5;
block_63:
    return var_t4;
block_64:
    *arg3 = var_t0 - arg2;
    return -4;
block_65:
    *arg3 = var_t0 - arg2;
    return -5;
block_66:
    *arg3 = var_t0 - arg2;
    return -6;
}
