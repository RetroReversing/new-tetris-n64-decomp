/* machine draft (m2c) for ido-5.3 -O1 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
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

void * func_800B1B64(s32); /* matched callee */
extern u16 D_800D9190;
extern s32 D_800D9194;

void func_800B1BFC(void **arg0, s32 arg1, void *arg2, u16 arg3, u16 arg4, f32 arg5, f32 arg6, u16 arg7, u16 arg8, u8 arg9, u8 arg10, u8 arg11, u8 arg12) {
    s32 unset_lo;
    u16 spEC;
    u16 spEA;
    u16 spE8;
    s32 sp80;
    s32 sp70;
    s32 sp60;
    s32 sp5C;
    s32 sp58;
    s32 sp54;
    s32 sp50;
    s32 sp4C;
    s32 sp48;
    s32 sp44;
    s32 sp40;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_ra;
    s32 temp_s6;
    s32 temp_s6_2;
    s32 temp_t0;
    s32 temp_t1;
    s32 temp_t2;
    s32 temp_t7;
    s32 temp_t7_2;
    s32 temp_t7_3;
    s32 temp_t9;
    s32 temp_v1;
    s32 var_a1;
    s32 var_a3;
    s32 var_lo;
    s32 var_ra;
    s32 var_s5;
    s32 var_t1;
    s32 var_t2;
    s32 var_t2_2;
    s32 var_t3_2;
    s32 var_t4;
    s32 var_t5;
    u16 temp_lo_2;
    u16 var_t0;
    u16 var_t3;
    u32 temp_lo;
    u8 var_t7;
    u8 *temp_s0;
    u8 *temp_s0_10;
    u8 *temp_s0_11;
    u8 *temp_s0_12;
    u8 *temp_s0_13;
    u8 *temp_s0_14;
    u8 *temp_s0_15;
    u8 *temp_s0_16;
    u8 *temp_s0_17;
    u8 *temp_s0_18;
    u8 *temp_s0_19;
    u8 *temp_s0_20;
    u8 *temp_s0_21;
    u8 *temp_s0_22;
    u8 *temp_s0_2;
    u8 *temp_s0_3;
    u8 *temp_s0_4;
    u8 *temp_s0_5;
    u8 *temp_s0_6;
    u8 *temp_s0_7;
    u8 *temp_s0_8;
    u8 *temp_s0_9;
    u8 *var_s0;

    temp_lo = 0x1000U / (u32) (arg3 * 2);
    temp_t0 = temp_lo & 0xFFFF;
    var_lo = (s32) arg4 / temp_t0;
    temp_s0 = *arg0;
    temp_t1 = var_lo & 0xFFFF;
    sp80 = (s32) arg3;
    spEC = (u16) temp_lo;
    var_t2 = var_lo & 0xFFFF;
    var_t3 = 0;
    if (temp_t1 == 0) {
        var_t2 = 1;
        spEC = arg4;
    } else {
        var_lo = temp_t1 * temp_t0;
        if (arg4 != var_lo) {
            var_t3 = (arg4 - var_lo) & 0xFFFF;
        }
    }
    temp_s0_2 = temp_s0 + 8;
    M2C_FIELD(temp_s0, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_s0, s32 *, 4) = 0;
    M2C_FIELD(temp_s0, s32 *, 8) = 0xFA000000;
    var_s0 = temp_s0_2 + 8;
    var_t7 = arg11;
    var_s5 = 0;
    M2C_FIELD(temp_s0_2, s32 *, 4) = (s32) ((arg9 << 0x18) | (arg10 << 0x10) | (var_t7 << 8) | arg12);
    spEA = var_t3;
    if (var_t2 > 0) {
        temp_a0 = sp80 - 1;
        temp_t7 = ((temp_a0 * 4) & 0xFFF) << 0xC;
        temp_s6 = (((s32) ((sp80 * 2) + 7) >> 3) & 0x1FF) << 9;
        temp_t9 = ((spEC - 1) * 4) & 0xFFF;
        var_t2_2 = temp_t7 | 0x07000000 | temp_t9;
        var_t3_2 = temp_t7 | temp_t9;
        var_t1 = temp_a0 & 0xFFF;
        var_ra = ((arg7 * 4) & 0xFFF) << 0xC;
        var_a1 = 0;
        var_t0 = arg8;
        temp_t7_2 = ((s32) (1024.0f / arg5) << 0x10) | ((s32) (2.1474836e9f / arg6) & 0xFFFF);
        sp50 = temp_t7_2;
        if ((s32) arg3 < 0) {

        }
        temp_t7_3 = (((arg7 + temp_t7_2) * 4) - 1) & 0xFFF;
        sp4C = (temp_t7_3 << 0xC) | 0xE4000000;
        var_a3 = temp_t7_3;
        var_t5 = var_t0 + temp_t7_3;
        var_t4 = var_lo & 0xFFFF;
        do {
            temp_lo_2 = var_a1 * var_a3;
            temp_s0_3 = var_s0 + 8;
            spE8 = temp_lo_2;
            M2C_FIELD(var_s0, s32 *, 0) = (s32) (((D_800D9194 & 7) << 0x15) | 0xFD000000 | 0x100000 | var_t1);
            temp_s0_4 = temp_s0_3 + 8;
            temp_s0_5 = temp_s0_4 + 8;
            temp_s0_6 = temp_s0_5 + 8;
            M2C_FIELD(var_s0, s32 *, 4) = (s32) ((var_a1 * var_t4 * 2) + (s32) arg2);
            temp_s0_7 = temp_s0_6 + 8;
            M2C_FIELD(var_s0, s32 *, 8) = (s32) (((D_800D9194 & 7) << 0x15) | 0xF5000000 | 0x100000 | temp_s6);
            M2C_FIELD(temp_s0_3, s32 *, 4) = 0x07080200;
            M2C_FIELD(temp_s0_3, s32 *, 8) = 0xE6000000;
            M2C_FIELD(temp_s0_4, s32 *, 4) = 0;
            M2C_FIELD(temp_s0_4, s32 *, 8) = 0xF4000000;
            M2C_FIELD(temp_s0_5, s32 *, 4) = var_t2_2;
            M2C_FIELD(temp_s0_5, s32 *, 8) = 0xE7000000;
            M2C_FIELD(temp_s0_6, s32 *, 4) = 0;
            temp_s0_8 = temp_s0_7 + 8;
            M2C_FIELD(temp_s0_6, s32 *, 8) = (s32) (((D_800D9194 & 7) << 0x15) | 0xF5000000 | 0x100000 | temp_s6);
            M2C_FIELD(temp_s0_7, s32 *, 4) = 0x80200;
            M2C_FIELD(temp_s0_7, s32 *, 8) = 0xF2000000;
            M2C_FIELD(temp_s0_8, s32 *, 4) = var_t3_2;
            temp_s0_9 = temp_s0_8 + 8;
            M2C_FIELD(temp_s0_8, s32 *, 8) = 0xDE000000;
            sp54 = var_ra;
            sp40 = var_t5;
            sp44 = var_t4;
            sp5C = var_t3_2;
            sp60 = var_t2_2;
            sp70 = var_t1;
            sp58 = (s32) var_t0;
            sp48 = var_a3;
            temp_s0_10 = temp_s0_9 + 8;
            M2C_FIELD(temp_s0_9, M2C_UNK **, 4) = func_800B1B64((s32) D_800D9190);
            M2C_FIELD(temp_s0_9, s32 *, 8) = (s32) (sp4C | ((((var_t5 + temp_lo_2) * 4) - 1) & 0xFFF));
            temp_s0_11 = temp_s0_10 + 8;
            M2C_FIELD(temp_s0_10, s32 *, 4) = (s32) (var_ra | (((var_t0 + temp_lo_2) * 4) & 0xFFF));
            temp_s0_12 = temp_s0_11 + 8;
            M2C_FIELD(temp_s0_10, s32 *, 8) = 0xE1000000;
            M2C_FIELD(temp_s0_11, s32 *, 4) = 0;
            M2C_FIELD(temp_s0_11, s32 *, 8) = 0xF1000000;
            var_t7 = (u8) sp50;
            var_a1 = (var_s5 + 1) & 0xFFFF;
            var_s5 = var_a1;
            var_s0 = temp_s0_12 + 8;
            M2C_FIELD(temp_s0_12, s32 *, 4) = (s32) var_t7;
        } while (var_a1 < var_t2);
    }
    if (spEA != 0) {
        temp_s0_13 = var_s0 + 8;
        temp_a0_2 = sp80 - 1;
        spE8 += var_t7;
        M2C_FIELD(var_s0, s32 *, 0) = (s32) (((D_800D9194 & 7) << 0x15) | 0xFD000000 | 0x100000 | (temp_a0_2 & 0xFFF));
        temp_s0_14 = temp_s0_13 + 8;
        M2C_FIELD(var_s0, s32 *, 4) = (s32) ((var_s5 * (unset_lo & 0xFFFF) * 2) + (s32) arg2);
        temp_s6_2 = (((s32) ((sp80 * 2) + 7) >> 3) & 0x1FF) << 9;
        temp_t2 = ((temp_a0_2 * 4) & 0xFFF) << 0xC;
        M2C_FIELD(temp_s0_13, s32 *, 4) = 0x07080200;
        M2C_FIELD(var_s0, s32 *, 8) = (s32) (((D_800D9194 & 7) << 0x15) | 0xF5000000 | 0x100000 | temp_s6_2);
        M2C_FIELD(temp_s0_13, s32 *, 8) = 0xE6000000;
        temp_s0_15 = temp_s0_14 + 8;
        temp_s0_16 = temp_s0_15 + 8;
        temp_s0_17 = temp_s0_16 + 8;
        temp_s0_18 = temp_s0_17 + 8;
        temp_s0_19 = temp_s0_18 + 8;
        temp_ra = ((arg7 * 4) & 0xFFF) << 0xC;
        sp50 = ((s32) (1024.0f / arg5) << 0x10) | ((s32) (2.1474836e9f / arg6) & 0xFFFF);
        if ((s32) arg3 < 0) {

        }
        sp4C = ((((arg3 * 4) - 1) & 0xFFF) << 0xC) | 0xE4000000;
        M2C_FIELD(temp_s0_14, s32 *, 4) = 0;
        M2C_FIELD(temp_s0_14, s32 *, 8) = 0xF4000000;
        temp_v1 = ((spEA - 1) * 4) & 0xFFF;
        M2C_FIELD(temp_s0_15, s32 *, 4) = (s32) (temp_t2 | 0x07000000 | temp_v1);
        M2C_FIELD(temp_s0_16, s32 *, 4) = 0;
        M2C_FIELD(temp_s0_15, s32 *, 8) = 0xE7000000;
        temp_s0_20 = temp_s0_19 + 8;
        M2C_FIELD(temp_s0_16, s32 *, 8) = (s32) (((D_800D9194 & 7) << 0x15) | 0xF5000000 | 0x100000 | temp_s6_2);
        M2C_FIELD(temp_s0_17, s32 *, 4) = 0x80200;
        M2C_FIELD(temp_s0_17, s32 *, 8) = 0xF2000000;
        M2C_FIELD(temp_s0_18, s32 *, 4) = (s32) (temp_t2 | temp_v1);
        M2C_FIELD(temp_s0_18, s32 *, 8) = 0xDE000000;
        sp54 = temp_ra;
        sp58 = (s32) arg8;
        M2C_FIELD(temp_s0_19, M2C_UNK **, 4) = func_800B1B64((s32) D_800D9190);
        temp_s0_21 = temp_s0_20 + 8;
        temp_s0_22 = temp_s0_21 + 8;
        M2C_FIELD(temp_s0_19, s32 *, 8) = (s32) (sp4C | ((((spEA + spE8) * 4) - 1) & 0xFFF));
        M2C_FIELD(temp_s0_20, s32 *, 4) = (s32) (temp_ra | (((arg8 + spE8) * 4) & 0xFFF));
        M2C_FIELD(temp_s0_20, s32 *, 8) = 0xE1000000;
        M2C_FIELD(temp_s0_21, s32 *, 4) = 0;
        M2C_FIELD(temp_s0_21, s32 *, 8) = 0xF1000000;
        var_s0 = temp_s0_22 + 8;
        M2C_FIELD(temp_s0_22, s32 *, 4) = sp50;
    }
    *arg0 = var_s0;
}
