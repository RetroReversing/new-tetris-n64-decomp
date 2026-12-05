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

s32 __osCheckId();
s32 __osContRamRead();
s32 __osContRamWrite();
s32 __osPfsSelectBank();
s32 func_800B4610();

typedef struct { int field_0; int field_4; int field_8; unsigned char pad_C[68]; int field_50; unsigned char pad_54[8]; int field_5C; int field_60; unsigned char field_64; unsigned char field_65; } __repair_record_arg0;
s32 func_800B46E4(void *arg0, s32 arg1_in, u8 arg2, s32 arg3, s32 arg4, s32 *arg5) {
  s32 arg1;
    
    char sp152;
    s32 unksp153;
    s32 unksp49;
    u8 sp154;
    s32 sp14C;
    s32 sp4C;
    u16 sp48;
    u8 sp3B;
    s32 sp34;
    char *var_s1;
    s32 temp_s0;
    s32 temp_t3;
    s32 temp_t8;
    s32 temp_v0;
    
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 var_s0;
    s32 var_s3;
    s32 var_v0;

    temp_s0 = arg2;
  arg1 = arg1_in;
    if ((arg1 >= ((__repair_record_arg0*)arg0)->field_50) || (arg1 < 0)) {
        return 5;
    }
    if ((arg4 <= 0) || (arg4 & 0x1F)) {
        return 5;
    }
    if ((arg3 < 0) || (arg3 & 0x1F)) {
        return 5;
    }
    if (!(((__repair_record_arg0*)arg0)->field_0 & 1)) {
        return 5;
    }
    if (__osCheckId(arg0) == 2) {
        return 2;
    }
    if (((__repair_record_arg0*)arg0)->field_65 != 0) {
        temp_v0_7 = __osPfsSelectBank(arg0, 0U);
        if (temp_v0_7 != 0) {
            return temp_v0_7;
        }
    }
    temp_v0_6 = __osContRamRead(((__repair_record_arg0*)arg0)->field_4, ((__repair_record_arg0*)arg0)->field_8, (((__repair_record_arg0*)arg0)->field_5C + arg1) & 0xFFFF, &sp14C);
    if (temp_v0_6 != 0) {
        return temp_v0_6;
    }
    if ((temp_v0_6 == 0) || (sp14C == 0)) {
        return 5;
    }
    if (((s32) sp152 < ((__repair_record_arg0*)arg0)->field_60) || ((s32) (u8) sp152 >= (s32) ((__repair_record_arg0*)arg0)->field_64) || ((s32) unksp153 <= 0) || ((s32) unksp153 >= 0x80)) {
        if (sp152 == 1) {
            return 5;
        }
        return 3;
    }
    sp34 = temp_s0;
    if ((temp_s0 == 0) && !(sp154 & 2)) {
        return 6;
    }
    sp3B = 0xFF;
    temp_v0_8 = arg3 / 32;
    var_s0 = temp_v0_8;
    sp48 = sp152;
    if (temp_v0_8 >= 8) {
loop_32:
        temp_v0_5 = func_800B4610(arg0, &sp3B, &sp4C, &sp48);
        var_s0 -= 8;
        if (temp_v0_5 != 0) {
            return temp_v0_5;
        }
        if (var_s0 < 8) {
            goto block_35;
        }
        goto loop_32;
    }
block_35:
    temp_t8 = arg4 / 32;
    var_s1 = arg5;
    var_s3 = temp_t8;
    if (temp_t8 > 0) {
loop_36:
        if (var_s0 == 8) {
            temp_v0_4 = func_800B4610(arg0, &sp3B, &sp4C, &sp48);
            var_s0 = 0;
            if (temp_v0_4 != 0) {
                return temp_v0_4;
            }
        }
        if ((u8) sp48 != ((__repair_record_arg0*)arg0)->field_65) {
            temp_v0_3 = __osPfsSelectBank(arg0, (u8) sp48);
            if (temp_v0_3 != 0) {
                return temp_v0_3;
            }
        }
        temp_t3 = ((unksp49 * 8) + var_s0) & 0xFFFF;
        if (sp34 == 0) {
            var_v0 = __osContRamRead(((__repair_record_arg0*)arg0)->field_4, ((__repair_record_arg0*)arg0)->field_8, temp_t3, var_s1);
        } else {
            var_v0 = __osContRamWrite(((__repair_record_arg0*)arg0)->field_4, ((__repair_record_arg0*)arg0)->field_8, temp_t3, var_s1, 0);
        }
        var_s1 += 0x20;
        if (var_v0 > 0) {
            return var_v0;
        }
        var_s0 += 1;
        var_s3 -= 1;
        if (var_s3 == 0) {
            goto block_48;
        }
        goto loop_36;
    }
block_48:
    if ((sp34 == 1) && !(sp154 & 2)) {
        sp154 |= 2;
        if (((__repair_record_arg0*)arg0)->field_65 != 0) {
            sp34 = __osPfsSelectBank(arg0, 0U);
            if (sp34 != 0) {
                return sp34;
            }
        }
        temp_v0 = __osContRamWrite(((__repair_record_arg0*)arg0)->field_4, ((__repair_record_arg0*)arg0)->field_8, (((__repair_record_arg0*)arg0)->field_5C + arg1) & 0xFFFF, &sp14C, 0);
        if (temp_v0 != 0) {
            return temp_v0;
        }
        goto block_55;
    }
block_55:
    return var_s0;
}
