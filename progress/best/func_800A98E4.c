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

void func_800A98C0(void *); /* matched callee */
u64 __ll_mul(s32, s32, M2C_UNK, M2C_UNK);           /* extern */
u64 __ull_div(u64, u32, M2C_UNK, M2C_UNK);          /* extern */
f64 __ull_to_d(u64, u32);                           /* extern */
f32 __ull_to_f(s32, s32);                           /* extern */
void func_800B1BFC(void *, s32, void *, s32, s32, f32, f32, s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_800D6228;
extern M2C_UNK D_800D7430;
extern void *D_800D7AF0;
extern f64 D_800E0A60;
extern f64 D_800E0A68;

s32 func_800A98E4(s32 arg0) {
    register void *temp_s0_2;
    register u8 *var_s1;
    register s32 var_s2;
    register f32 var_fs0;
    register f32 var_fs1;
    register f64 temp_fs2;
    register f64 temp_fs5;
    s32 unset_t9;
    s32 spCC;
    s32 spC8;
    u32 spC4;
    u32 spC0;
    f32 spBC;
    f32 spB8;
    u32 sp8C;
    u32 sp88;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_v0;
    u32 temp_t0;
    u32 temp_t1;
    u32 temp_t1_2;
    u32 temp_t1_3;
    u32 temp_t3;
    u32 temp_t7;
    u32 temp_t9;
    u64 temp_ret;
    u64 temp_ret_2;
    u64 temp_ret_3;
    u64 temp_ret_4;
    void *temp_s0;

    func_800B1BFC(&arg0, 0, &D_800D6228, 0x120, 8, 1.0f, 1.0f, 0x10, 0xDC, 0xFF, 0xFF, 0xFF, 0x85);
    var_s2 = 0xD9;
    spC4 = -1U;
    spC0 = -1U;
    var_s1 = D_800D7AF0;
    if (D_800D7AF0 != NULL) {
        do {
            temp_s0 = var_s1 + (M2C_FIELD(var_s1, u8 *, 0x39) * 0x18);
            if ((M2C_FIELD(temp_s0, u16 *, 0x40) & 1) && (M2C_FIELD(var_s1, s32 *, 0) == 2)) {
                temp_t0 = M2C_FIELD(temp_s0, u32 *, 0x48);
                temp_t1 = M2C_FIELD(temp_s0, u32 *, 0x4C);
                sp88 = temp_t0;
                sp8C = temp_t1;
                if ((spC0 >= temp_t0) && ((temp_t0 < spC0) || (temp_t1 < spC4))) {
                    spC0 = temp_t0;
                    spC4 = temp_t1;
                }
            }
            var_s1 = M2C_FIELD(var_s1, M2C_UNK **, 0x74);
        } while (var_s1 != NULL);
        var_s1 = D_800D7AF0;
    }
    if ((var_s1 != NULL) && (0xD9 != 0)) {
        temp_fs5 = D_800E0A60;
        temp_fs2 = D_800E0A68;
        var_fs1 = spB8;
        var_fs0 = spBC;
loop_13:
        temp_s0_2 = var_s1 + (M2C_FIELD(var_s1, u8 *, 0x39) * 0x18);
        if (M2C_FIELD(temp_s0_2, u16 *, 0x40) & 1) {
            temp_v0 = M2C_FIELD(var_s1, s32 *, 0);
            if (temp_v0 != 0) {
                if (temp_v0 != 1) {
                    if (temp_v0 != 2) {

                    } else {
                        temp_t3 = M2C_FIELD(temp_s0_2, u32 *, 0x54);
                        temp_t7 = M2C_FIELD(temp_s0_2, u32 *, 0x4C);
                        temp_a0 = (M2C_FIELD(temp_s0_2, s32 *, 0x50) - M2C_FIELD(temp_s0_2, s32 *, 0x48)) - (temp_t3 < temp_t7);
                        temp_a1 = temp_t3 - temp_t7;
                        spCC = temp_a1;
                        spC8 = temp_a0;
                        temp_ret = __ll_mul(temp_a0, temp_a1, 0, 0x40);
                        temp_ret_2 = __ull_div(temp_ret, (u32) temp_ret, 0, 0xBB8);
                        temp_t1_2 = M2C_FIELD(temp_s0_2, u32 *, 0x4C);
                        temp_a0_2 = (M2C_FIELD(temp_s0_2, s32 *, 0x48) - spC0) - (temp_t1_2 < spC4);
                        temp_a1_2 = temp_t1_2 - spC4;
                        var_fs0 = (f32) (__ull_to_d(temp_ret_2, (u32) temp_ret_2) * temp_fs2);
                        spCC = temp_a1_2;
                        spC8 = temp_a0_2;
                        temp_ret_3 = __ll_mul(temp_a0_2, temp_a1_2, 0, 0x40);
                        temp_ret_4 = __ull_div(temp_ret_3, (u32) temp_ret_3, 0, 0xBB8);
                        var_fs1 = (f32) (__ull_to_d(temp_ret_4, (u32) temp_ret_4) * temp_fs2);
                    }
                } else {
                    temp_t9 = M2C_FIELD(temp_s0_2, u32 *, 0x54);
                    temp_t1_3 = M2C_FIELD(temp_s0_2, u32 *, 0x4C);
                    temp_a0_3 = (M2C_FIELD(temp_s0_2, s32 *, 0x50) - M2C_FIELD(temp_s0_2, s32 *, 0x48)) - (temp_t9 < temp_t1_3);
                    temp_a1_3 = temp_t9 - temp_t1_3;
                    spCC = temp_a1_3;
                    spC8 = temp_a0_3;
                    var_fs1 = 0.0f;
                    var_fs0 = (f32) ((f64) (__ull_to_f(temp_a0_3, temp_a1_3) * 64.0f * 60.0f) / temp_fs5);
                }
            } else {
                var_fs1 = 0.0f;
                var_fs0 = (f32) (__ull_to_d((u64) M2C_FIELD(temp_s0_2, s32 *, 0x48), M2C_FIELD(temp_s0_2, u32 *, 0x4C)) * 64.0);
            }
            var_fs1 += 16.0f;
            if (var_fs0 > 288.0f) {
                var_fs0 = 288.0f;
            } else if (var_fs0 < 1.0f) {
                var_fs0 = 1.0f;
            }
            func_800B1BFC(&arg0, 0, &D_800D7430, 0x120, 3, var_fs0 / 288.0f, 1.0f, (s32) var_fs1, var_s2, (s32) M2C_FIELD(var_s1, u8 *, 0x70), (s32) M2C_FIELD(var_s1, u8 *, 0x71), (s32) M2C_FIELD(var_s1, u8 *, 0x72), 0x85);
            var_s2 -= 3;
            M2C_FIELD(temp_s0_2, u16 *, 0x40) = 0U;
            func_800A98C0(var_s1);
        }
        var_s1 = M2C_FIELD(var_s1, M2C_UNK **, 0x74);
        if (var_s1 != NULL) {
            if (var_s2 == 0) {
                spB8 = var_fs1;
                spBC = var_fs0;
            } else {
                goto loop_13;
            }
        }
    }
    return arg0;
}
