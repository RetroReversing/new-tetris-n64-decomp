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

void *func_800ADAD0(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4, u8 arg5) {
int *__repair_home2 = &arg2;

    s32 sp30;
    s32 temp_t0;
    s32 temp_t2;
    s32 temp_t2_2;
    s32 temp_t4;
    s32 temp_t7;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a3;
    s32 var_v0;
    u8 *temp_a0;
    u8 *temp_a0_10;
    u8 *temp_a0_11;
    u8 *temp_a0_12;
    u8 *temp_a0_13;
    u8 *temp_a0_14;
    u8 *temp_a0_15;
    u8 *temp_a0_16;
    u8 *temp_a0_17;
    u8 *temp_a0_18;
    u8 *temp_a0_19;
    u8 *temp_a0_2;
    u8 *temp_a0_3;
    u8 *temp_a0_4;
    u8 *temp_a0_5;
    u8 *temp_a0_6;
    u8 *temp_a0_7;
    u8 *temp_a0_8;
    u8 *temp_a0_9;
    u8 *var_a0;

    M2C_FIELD(arg0, s32 *, 0) = 0xE3000A01;
    temp_a0 = arg0 + 8;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    temp_a0_2 = temp_a0 + 8;
    M2C_FIELD(arg0, s32 *, 8) = 0xE3000C00;
    M2C_FIELD(temp_a0, s32 *, 4) = 0;
    temp_a0_3 = temp_a0_2 + 8;
    M2C_FIELD(temp_a0, s32 *, 8) = 0xE3001201;
    M2C_FIELD(temp_a0_2, s32 *, 4) = 0;
    temp_a0_4 = temp_a0_3 + 8;
    M2C_FIELD(temp_a0_3, s32 *, 4) = 0x80;
    M2C_FIELD(temp_a0_2, s32 *, 8) = 0xE3001801;
    M2C_FIELD(temp_a0_3, s32 *, 8) = 0xF9000000;
    M2C_FIELD(temp_a0_4, s32 *, 4) = 0;
    temp_a0_5 = temp_a0_4 + 8;
    temp_a0_6 = temp_a0_5 + 8;
    M2C_FIELD(temp_a0_4, s32 *, 8) = 0xE2001E01;
    M2C_FIELD(temp_a0_5, s32 *, 4) = 0;
    temp_a0_7 = temp_a0_6 + 8;
    M2C_FIELD(temp_a0_6, s32 *, 4) = -1;
    M2C_FIELD(temp_a0_5, s32 *, 8) = 0xF8000000;
    M2C_FIELD(temp_a0_7, s32 *, 4) = 0xFF2FFFFF;
    M2C_FIELD(temp_a0_6, s32 *, 8) = 0xFC119623;
    temp_a0_8 = temp_a0_7 + 8;
    if (arg5 == 0xFF) {
        M2C_FIELD(temp_a0_7, s32 *, 8) = 0xE200001C;
        M2C_FIELD(temp_a0_8, s32 *, 4) = 0x0F0A4000;
    } else {
        M2C_FIELD(temp_a0_7, s32 *, 8) = 0xE200001C;
        M2C_FIELD(temp_a0_8, s32 *, 4) = 0x04404340;
    }
    temp_a0_9 = temp_a0_8 + 8;
    M2C_FIELD(temp_a0_8, s32 *, 8) = 0xFA000000;
    M2C_FIELD(temp_a0_9, s32 *, 4) = (s32) ((((*__repair_home2) & 0xFF) << 0x18) | ((arg3 & 0xFF & 0xFF) << 0x10) | (arg4 << 8) | (arg5 & 0xFF));
    var_a0 = temp_a0_9 + 8;
    var_v0 = 0;
    do {
        temp_v1 = var_v0 + 0x1E;
        temp_t7 = (var_v0 * 4) & 0xFFF;
        temp_t4 = ((var_v0 + 0x1D) * 4) & 0xFFF;
        sp30 = temp_v1;
        var_a3 = 0;
loop_5:
        M2C_FIELD(var_a0, s32 *, 0) = 0xFD10013F;
        temp_a0_10 = var_a0 + 8;
        M2C_FIELD(var_a0, s32 *, 4) = arg1;
        temp_a0_11 = temp_a0_10 + 8;
        temp_t2 = (((0x87 >> 3) & 0x1FF) << 9) | 0xF5100000;
        temp_t0 = ((var_a3 * 4) & 0xFFF) << 0xC;
        M2C_FIELD(var_a0, s32 *, 8) = temp_t2;
        M2C_FIELD(temp_a0_10, s32 *, 4) = 0x07080200;
        temp_a0_12 = temp_a0_11 + 8;
        M2C_FIELD(temp_a0_11, s32 *, 4) = 0;
        M2C_FIELD(temp_a0_10, s32 *, 8) = 0xE6000000;
        M2C_FIELD(temp_a0_11, s32 *, 8) = (s32) (temp_t0 | 0xF4000000 | temp_t7);
        temp_v0 = (((var_a3 + 0x3F) * 4) & 0xFFF) << 0xC;
        temp_a0_13 = temp_a0_12 + 8;
        M2C_FIELD(temp_a0_12, s32 *, 4) = (s32) (temp_v0 | 0x07000000 | temp_t4);
        temp_a0_14 = temp_a0_13 + 8;
        temp_a0_15 = temp_a0_14 + 8;
        M2C_FIELD(temp_a0_13, s32 *, 4) = 0;
        M2C_FIELD(temp_a0_12, s32 *, 8) = 0xE7000000;
        M2C_FIELD(temp_a0_13, s32 *, 8) = temp_t2;
        M2C_FIELD(temp_a0_14, s32 *, 4) = 0x80200;
        temp_t2_2 = var_a3 + 0x40;
        M2C_FIELD(temp_a0_15, s32 *, 4) = (s32) (temp_v0 | temp_t4);
        M2C_FIELD(temp_a0_14, s32 *, 8) = (s32) (temp_t0 | 0xF2000000 | temp_t7);
        temp_a0_16 = temp_a0_15 + 8;
        M2C_FIELD(temp_a0_16, s32 *, 4) = 0xFF077;
        temp_a0_17 = temp_a0_16 + 8;
        M2C_FIELD(temp_a0_15, s32 *, 8) = 0xF2000000;
        temp_a0_18 = temp_a0_17 + 8;
        M2C_FIELD(temp_a0_16, s32 *, 8) = (s32) (((((temp_t2_2 * 4) - 1) & 0xFFF) << 0xC) | 0xE4000000 | (((temp_v1 * 4) - 1) & 0xFFF));
        M2C_FIELD(temp_a0_17, s32 *, 4) = (s32) (temp_t0 | temp_t7);
        temp_a0_19 = temp_a0_18 + 8;
        M2C_FIELD(temp_a0_17, s32 *, 8) = 0xE1000000;
        M2C_FIELD(temp_a0_18, s32 *, 4) = 0;
        var_a3 = temp_t2_2;
        M2C_FIELD(temp_a0_18, s32 *, 8) = 0xF1000000;
        M2C_FIELD(temp_a0_19, s32 *, 4) = 0x04000400;
        var_a0 = temp_a0_19 + 8;
        if (temp_t2_2 != 0x140) {
            goto loop_5;
        }
        var_v0 = sp30;
    } while (var_v0 != 0xF0);
    return var_a0;
}
