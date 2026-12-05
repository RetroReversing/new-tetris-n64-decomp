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

void * func_8007E03C();
s32 func_800AB794(void *arg0) {
    void *__repair_hdr_arg0;
    s32 sp20;
    char *var_a0;
    f32 temp_ft2;
    f32 temp_ft3;
    char *var_v0;
    s16 temp_v1;
    s32 temp_a0;
    s32 temp_t4;
    s32 temp_t8;
    s32 var_a1;
    s32 var_t0;
    s32 var_t0_2;
    s32 var_t3;
    s32 var_t3_2;
    void *temp_a2;
    u8 *temp_v0;
    void *temp_v0_2;
    char *var_a1_2;
    char *var_a3;
    char *var_a3_2;
    char *var_t2;
    char *var_t2_2;
    s32 temp;
  int late_zero;
  s8 *temp2;
    __repair_hdr_arg0 = arg0;

    temp2 = (s8 *)__repair_hdr_arg0;
    temp = (*(s32 *)(temp2 + 0x24));
    temp = temp;
    (*(s32 *)(temp2 + 0x14)) = 0;
    var_t2 = (*(s32 **)(temp2 + 0x28));
    var_a1 = 0;
    (*(f32 *)(temp2 + 0x18)) = 1.0f;
    var_t3 = 0;
    late_zero = 0;
    if (temp > late_zero) {
        do {
s32 __block_var_t0;

            temp_a0 = (*(s32 *)((s8 *)var_t2 + 0x18));
            do { (*(s32 **)((s8 *)var_t2 + 0x20)) = arg0; } while (0);
            var_a3 = (*(s32 **)((s8 *)var_t2 + 0x1C));
            __block_var_t0 = 0;
            if (temp_a0 > 0) {
                do {
                    var_v0 = (*(s16 **)((s8 *)var_a3 + 0xC));
                    (*(s16 **)((s8 *)var_a3 + 8)) = var_v0;
                    (*(s16 *)((s8 *)var_a3 + 6)) = 1;
loop_4:
                    if ((*(s16 *)((s8 *)var_a3 + 4)) != *(s16 *)var_v0) {
                        var_v0 += 8;
                        goto loop_4;
                    }
                    __block_var_t0 += 1;
                    var_a3 += 0x14;
                    var_a1 += 0x10;
                } while (__block_var_t0 != temp_a0);
            }
            var_t2 += 0x24;
            var_t3 += 1;
            (*(s32 *)((s8 *)var_t2 + (-0x20))) = 0;
            (*(s32 *)((s8 *)var_t2 + (-0x1C))) = 0;
        } while (var_t3 != temp);
    }
    temp = temp;
    temp = temp;
    var_a1_2 = func_8007E03C(var_a1);
    if (temp != 0) {
        var_t2_2 = (*(s32 **)((s8 *)__repair_hdr_arg0 + 0x28));
        do {
            var_t0_2 = (*(s32 *)((s8 *)var_t2_2 + 0x18));
            temp -= 1;
            var_a3_2 = (*(s32 **)((s8 *)var_t2_2 + 0x1C));
            if (var_t0_2 != 0) {
                do {
                    temp_a2 = (*(s32 **)((s8 *)var_a3_2 + 0xC));
                    (*(s32 **)((s8 *)var_a3_2 + 0x10)) = var_a1_2;
                    temp_v1 = (*(s16 *)((s8 *)temp_a2 + 2));
                    var_t0_2 -= 1;
                    var_a0 = (*(f32 **)((s8 *)temp_a2 + 4));
                    temp_t8 = temp_v1 >> 1;
                    if (temp_v1 & 1) {
      f32 temp_ft1;
                        temp_ft1 = *(f32 *)var_a0;
                        var_a0 += 4;
                        (*(f32 *)((s8 *)var_a1_2 + 0)) = temp_ft1;
                    } else {
                        (*(f32 *)((s8 *)var_a1_2 + 0)) = 0.0f;
                    }
                    if (temp_t8 & 1) {
                        temp_ft2 = *(f32 *)var_a0;
                        var_a0 += 4;
                        (*(f32 *)((s8 *)var_a1_2 + 4)) = temp_ft2;
                    } else {
                        (*(f32 *)((s8 *)var_a1_2 + 4)) = 0.0f;
                    }
                    temp_v0_2 = (var_a1_2 + 4) + 4;
                    if (((s32) (temp_t8 >> 1)) & 1) {
                        temp_ft3 = *(f32 *)var_a0;
                        var_a0 += 4;
                        (*(f32 *)((s8 *)(var_a1_2 + 4) + 4)) = temp_ft3;
                    } else {
                        (*(f32 *)((s8 *)(var_a1_2 + 4) + 4)) = 0.0f;
                    }
                    if ((((s32) (temp_t8 >> 1)) >> 1) & 1) {
                        (*(f32 *)((s8 *)temp_v0_2 + 4)) = (f32) *(f32 *)var_a0;
                    } else {
                        (*(f32 *)((s8 *)temp_v0_2 + 4)) = 0.0f;
                    }
                    var_a3_2 += 0x14;
                    var_a1_2 += 0x10;
                } while (var_t0_2 != 0);
            }
            var_t2_2 += 0x24;
        } while (temp != 0);
    }
    (*(s64 *)((s8 *)__repair_hdr_arg0 + 8)) = 0;
    return var_a1;
}
