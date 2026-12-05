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

u64 __ll_mul(s32, s32, M2C_UNK, M2C_UNK);           /* extern */
u64 __ull_div(u64, u32, M2C_UNK, M2C_UNK);          /* extern */
f32 __ull_to_f(u64, u32);                           /* extern */
extern u8 D_800D6228[];
extern M2C_UNK D_800D7430;
extern s32 D_801295E0;
extern s32 D_801295E4;
extern s32 D_801295E8;
extern s32 D_801295EC;
extern s32 D_801295F0;
extern s32 D_801295F4;

void func_800A9010(void **arg0) {
    f32 temp_fv0;
    f32 temp_fv1;
    f32 var_fv0;
    f32 var_fv1;
    f32 var_fv1_2;
    u64 temp_ret;
    u64 temp_ret_2;
    u64 temp_ret_3;

    var_fv0 = 288.0f;
    temp_fv1 = (f32) ((u32) (D_801295E4 - D_801295E0) / 9765U);
    if (64.0f >= temp_fv1) {
        var_fv0 = 64.0f;
    }
    if ((temp_fv1 > 64.0f) && (temp_fv1 <= 128.0f)) {
        var_fv0 = 128.0f;
    }
    if ((temp_fv1 > 128.0f) && (temp_fv1 <= 192.0f)) {
        var_fv0 = 192.0f;
    }
    if ((temp_fv1 > 192.0f) && (temp_fv1 <= 256.0f)) {
        var_fv0 = 256.0f;
    }
    func_800B1BFC(arg0, 0, &D_800D7430, 0x120U, 3U, var_fv0 / 288.0f, 1.0f, 0x10U, 0xD2U, 0xFFU, 0xFFU, 0U, 0x85U);
    var_fv1 = (f32) ((u32) (D_801295EC - D_801295E8) / 9765U);
    if (var_fv1 < 2.0f) {
        var_fv1 = 2.0f;
    }
    if (var_fv1 > 288.0f) {
        var_fv1 = 288.0f;
    }
    func_800B1BFC(arg0, 0, &D_800D7430, 0x120U, 3U, var_fv1 / 288.0f, 1.0f, 0x10U, 0xD5U, 0xFFU, 0U, 0U, 0x85U);
    temp_ret = __ll_mul(D_801295F0, D_801295F4, 0, 0x40);
    temp_ret_2 = __ull_div(temp_ret, (u32) temp_ret, 0, 0xBB8);
    temp_ret_3 = __ull_div(temp_ret_2, (u32) temp_ret_2, 0, 0xD0);
    temp_fv0 = __ull_to_f(temp_ret_3, (u32) temp_ret_3);
    var_fv1_2 = temp_fv0;
    if (temp_fv0 < 2.0f) {
        var_fv1_2 = 2.0f;
    }
    if (var_fv1_2 > 288.0f) {
        var_fv1_2 = 288.0f;
    }
    func_800B1BFC(arg0, 0, &D_800D7430, 0x120U, 3U, var_fv1_2 / 288.0f, 1.0f, 0x10U, 0xD8U, 0U, 0xFFU, 0U, 0x85U);
    func_800B1BFC(arg0, 0, D_800D6228, 0x120U, 8U, 1.0f, 1.0f, 0x10U, 0xDBU, 0xFFU, 0xFFU, 0xFFU, 0x85U);
}
