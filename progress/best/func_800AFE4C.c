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

void func_800AFE4C(u8 *arg0_in, s32 *arg1) {
  u8 * arg0;
    s32 sp4;
    
    s32 temp_t1;
    s32 var_a0;
    s32 var_t0;
    char *var_a2;
    char *var_a3;
    s32 temp;
    char *var_v0;
    char *var_v1;

    var_v0 = arg1;
    var_a2 = (arg0_in);
    var_a3 = (void *)((arg0_in)); var_a3 = (void *)((char *)var_a3 + (s32)(8));
    var_v1 = (void *) ((s32) arg1 + (0x20));
    var_t0 = 0;
    loop_0: {
        var_a0 = 0;
loop_2:
        temp = *(u32 *)var_v1;
        sp4 = (((u32) temp >> 0x10) & 0xFFFF) | (*(s32 *)var_v0 & 0xFFFF0000);
        var_a0 += 1;
        temp_t1 = (temp & 0xFFFF) | ((*(s32 *)var_v0 << 0x10) & 0xFFFF0000);
        temp = temp_t1;
        var_v0 += 4;
        var_v1 += 4;
        do { var_a2 += 8; } while (0);
        var_a3 += 8;
        (*(f32 *)((s8 *)var_a2 + (-8))) = (f32) ((f32) sp4 / 65536.0f);
        (*(f32 *)((s8 *)var_a3 + (-8))) = (f32) ((f32) temp_t1 / 65536.0f);
        if (var_a0 != 2) {
            goto loop_2;
        }
        var_t0 += 1;
    } if (var_t0 != 4) { goto loop_0; }
}
