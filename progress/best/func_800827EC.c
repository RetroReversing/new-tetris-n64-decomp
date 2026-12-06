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

s32 func_800827EC(u8 *arg0, s32 arg1, u8 *arg2, s32 *arg3) {
    u32 spC;
    s32 temp_t3_2;
    s32 var_t2_3;
    s32 var_t4;
    s32 var_t5;
    u32 var_t2;
    u8 *var_t1;
    u8 *var_t1_2;
    u8 *var_t3_2;
    s32 temp_t2 ;
    s32 temp_t6 ;
    s32 temp_t6_2 ;
    s32 temp_t7 ;
    s32 temp_t7_2 ;
    s32 temp_t7_3 ;
    s32 temp_t8 ;
    s32 temp_t8_2 ;
    s32 var_t2_2 ;
    u8 *temp_t0;
    u8 *temp_t0_2;
    u8 *temp_t0_3;
    u8 *temp_t0_4;
    u8 *temp_t0_5;
    u8 *temp_t1;
    void *temp_t3;
    void *temp_t3_3;
    u8 *var_t0;
    u8 *var_t3;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    spC = arg0 + arg1;
    *arg3 = 0;
    var_t1 = arg0;
    var_t0 = arg2;
    if ((s32) *var_t1 < 0x12) {
        goto block_4;
    }
    temp_t2 = *var_t1;
    var_t1 += 1;
    var_t2 = temp_t2 - 0x11;
    if (var_t2 < 4U) {
        goto loop_32;
    }
loop_2:
    temp_t8 = *var_t1;
    var_t2 -= 1;
    var_t0 += 1;
    var_t1 += 1;
    M2C_FIELD(var_t0, u8 *, -1) = temp_t8;
    if (var_t2 != 0) {
        goto loop_2;
    }
    goto block_11;
block_4:
    var_t2_2 = M2C_FIELD(var_t1, u8 *, 0);
    var_t1_2 = var_t1 + 1;
    if (var_t2_2 >= 0x10U) {
        goto block_13;
    }
    if (var_t2_2 != 0) {
        goto block_9;
    }
    if (M2C_FIELD(var_t1, u8 *, 1) != 0) {
        goto block_8;
    }
loop_7:
    var_t2_2 += 0xFF;
    var_t1_2 += 1;
    if (M2C_FIELD(var_t1_2, u8 *, 1) == 0) {
        goto loop_7;
    }
block_8:
    temp_t7 = *var_t1_2;
    var_t1_2 += 1;
    var_t2_2 = var_t2_2 + temp_t7 + 0xF;
block_9:
    temp_t0 = var_t0 + 1;
    M2C_FIELD(temp_t0, u8 *, -1) = (u8) M2C_FIELD(var_t1_2, u8 *, 0);
    temp_t1 = var_t1_2 + 1;
    M2C_FIELD(var_t0, u8 *, 1) = (u8) M2C_FIELD(var_t1_2, u8 *, 1);
    var_t0 = temp_t0 + 1 + 1;
    var_t1 = temp_t1 + 1 + 1;
    M2C_FIELD(var_t0, u8 *, -1) = (u8) M2C_FIELD(temp_t1, u8 *, 1);
loop_10:
    temp_t7_2 = *var_t1;
    var_t2_2 -= 1;
    var_t0 += 1;
    var_t1 += 1;
    M2C_FIELD(var_t0, u8 *, -1) = temp_t7_2;
    if (var_t2_2 != 0) {
        goto loop_10;
    }
block_11:
    var_t2_2 = M2C_FIELD(var_t1, u8 *, 0);
    var_t1_2 = var_t1 + 1;
    if (var_t2_2 >= 0x10U) {
        goto block_13;
    }
    temp_t3 = ((var_t0 - 0x801) - (var_t2_2 >> 2)) - (M2C_FIELD(var_t1, u8 *, 1) * 4);
    temp_t0_2 = var_t0 + 1;
    M2C_FIELD(temp_t0_2, u8 *, -1) = (u8) M2C_FIELD(temp_t3, u8 *, 0);
    temp_t0_3 = temp_t0_2 + 1;
    M2C_FIELD(temp_t0_3, u8 *, -1) = (u8) M2C_FIELD(temp_t3, u8 *, 1);
    var_t1 = var_t1_2 + 1;
    var_t0 = temp_t0_3 + 1;
    M2C_FIELD(var_t0, u8 *, -1) = (u8) M2C_FIELD(temp_t3, u8 *, 2);
    goto block_31;
block_13:
    if (var_t2_2 < 0x40U) {
        goto block_15;
    }
    var_t3 = ((var_t0 - 1) - ((var_t2_2 >> 2) & 7)) - (*var_t1_2 * 8);
    var_t1 = var_t1_2 + 1;
    var_t2_3 = (var_t2_2 >> 5) - 1;
    goto block_29;
block_15:
    if (var_t2_2 < 0x20U) {
        goto block_21;
    }
    var_t2_3 = var_t2_2 & 0x1F;
    if (var_t2_3 != 0) {
        goto block_20;
    }
    if (*var_t1_2 != 0) {
        goto block_19;
    }
loop_18:
    var_t2_3 += 0xFF;
    var_t1_2 += 1;
    if (M2C_FIELD(var_t1_2, u8 *, 1) == 0) {
        goto loop_18;
    }
block_19:
    temp_t6 = *var_t1_2;
    var_t1_2 += 1;
    var_t2_3 = var_t2_3 + temp_t6 + 0x1F;
block_20:
    var_t3 = (var_t0 - 1) - (((s32) M2C_FIELD(var_t1_2, u8 *, 0) >> 2) + (M2C_FIELD(var_t1_2, u8 *, 1) << 6));
    var_t1 = var_t1_2 + 2;
    goto block_29;
block_21:
    if (var_t2_2 < 0x10U) {
        goto block_28;
    }
    var_t2_3 = var_t2_2 & 7;
    if (var_t2_3 != 0) {
        goto block_26;
    }
    if (*var_t1_2 != 0) {
        goto block_25;
    }
loop_24:
    var_t2_3 += 0xFF;
    var_t1_2 += 1;
    if (M2C_FIELD(var_t1_2, u8 *, 1) == 0) {
        goto loop_24;
    }
block_25:
    temp_t8_2 = *var_t1_2;
    var_t1_2 += 1;
    var_t2_3 = var_t2_3 + temp_t8_2 + 7;
block_26:
    temp_t3_2 = (var_t0 - ((var_t2_2 & 8) << 0xB)) - (((s32) M2C_FIELD(var_t1_2, u8 *, 0) >> 2) + (M2C_FIELD(var_t1_2, u8 *, 1) << 6));
    var_t1 = var_t1_2 + 2;
    if ((s32)temp_t3_2 == (s32)var_t0) {
        goto block_34;
    }
    var_t3 = temp_t3_2 - 0x4000;
    goto block_29;
block_28:
    temp_t3_3 = ((var_t0 - 1) - (var_t2_2 >> 2)) - (*var_t1_2 * 4);
    temp_t0_4 = var_t0 + 1;
    M2C_FIELD(temp_t0_4, u8 *, -1) = (u8) M2C_FIELD(temp_t3_3, u8 *, 0);
    var_t1 = var_t1_2 + 1;
    var_t0 = temp_t0_4 + 1;
    M2C_FIELD(var_t0, u8 *, -1) = (u8) M2C_FIELD(temp_t3_3, u8 *, 1);
    goto block_31;
block_29:
    temp_t0_5 = var_t0 + 1;
    M2C_FIELD(temp_t0_5, u8 *, -1) = (u8) M2C_FIELD(var_t3, u8 *, 0);
    var_t3_2 = var_t3 + 1 + 1;
    var_t0 = temp_t0_5 + 1;
    M2C_FIELD(var_t0, u8 *, -1) = (u8) M2C_FIELD(var_t3, u8 *, 1);
loop_30:
    temp_t6_2 = *var_t3_2;
    var_t2_3 -= 1;
    var_t0 += 1;
    var_t3_2 += 1;
    M2C_FIELD(var_t0, u8 *, -1) = temp_t6_2;
    if (var_t2_3 != 0) {
        goto loop_30;
    }
block_31:
    var_t2 = M2C_FIELD(var_t1, u8 *, -2) & 3;
    if (var_t2 == 0) {
        goto block_4;
    }
loop_32:
    temp_t7_3 = *var_t1;
    var_t2 -= 1;
    var_t0 += 1;
    var_t1 += 1;
    M2C_FIELD(var_t0, u8 *, -1) = temp_t7_3;
    if (var_t2 != 0) {
        goto loop_32;
    }
    var_t2_2 = *var_t1;
    var_t1_2 = var_t1 + 1;
    goto block_13;
block_34:
    *arg3 = var_t0 - arg2;
    if ((s32)var_t1 != (s32)spC) {
        goto block_36;
    }
    var_t4 = 0;
    goto block_40;
block_36:
    if ((u32) var_t1 >= spC) {
        goto block_38;
    }
    var_t5 = -8;
    goto block_39;
block_38:
    var_t5 = -4;
block_39:
    var_t4 = var_t5;
block_40:
    return var_t4;
}
