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

s32 __osCheckId(void *);                            /* extern */
s32 __osContRamRead(s32, s32, s32, s32 *);          /* extern */

s32 func_800B4EE0(void *arg0, s32 arg1, s32 arg2, u8 *arg3, u8 *arg4, s32 *arg5) {
char *__repair_addr;

    s32 sp60;
    u16 sp54;
    s32 sp50;
    s32 temp_v0;
    
    s32 temp_v0_2;
    s8 var_a0;
    s32 *var_v0;
    s32 var_s3 = 0;
    u8 *var_v1;
    u8 *var_v1_2;
    s32 temp;
    s32 temp2;
__repair_addr = (char *)((s8 *)arg0 + 0);


    temp_v0_2 = (*(s32 *)(__repair_addr)); temp2 = temp_v0_2 & 1;
    temp2 = temp2;
    if (!temp2) {
        return 5;
    }
    temp_v0_2 = __osCheckId(arg0);
    if (temp_v0_2 != 0) {
        return temp_v0_2;
    }
    if ((*(s32 *)((s8 *)arg0 + 0x50)) > 0) {
loop_6:
        { s32 __word_first = (*(s32 *)((s8 *)arg0 + 8)); temp_v0 = __osContRamRead((*(s32 *)((s8 *)arg0 + 4)), __word_first, ((*(s32 *)((s8 *)arg0 + 0x5C)) + var_s3) & 0xFFFF, &sp50); }
        var_a0 = 0; if (((arg1 & 0xFFFF) == sp54) && (sp50 == arg2)) {
            }
        if (temp_v0 > 0) {
            return temp_v0;
            if (arg3 != NULL) {
                var_v0 = &sp50;
                var_v1 = arg3;
loop_12:
                var_v0 += 1;
                if ((*(u8 *)((s8 *)var_v0 + 0x10)) != *var_v1) {
                    var_a0 = 1;
                } else {
                    var_v1 += 1;
                    if (var_v0 != &sp60) {
                        goto loop_12;
                    }
                }
            }
            if (arg4 != NULL) {
                var_v0 = &sp50;
                if (var_a0 == 0) {
                    var_v1_2 = arg4;
loop_18:
                    var_v0 += 1;
                    if ((*(u8 *)((s8 *)var_v0 + 0xC)) != *var_v1_2) {
                        var_a0 = 1;
                    } else {
                        var_v1_2 += 1;
                        if ((s32)var_v0 != (s32)&sp54) {
                            goto loop_18;
                        }
                    }
                }
            }
            if (var_a0 == 0) {
                *arg5 = var_s3;
                return temp_v0;
            }
            goto block_23;
        }
block_23:
        var_s3 += 1;
        if (var_s3 >= (*(s32 *)((s8 *)arg0 + 0x50))) {
            goto block_24;
        }
        goto loop_6;
    }
block_24:
    *arg5 = -1;
    return 5;
}
