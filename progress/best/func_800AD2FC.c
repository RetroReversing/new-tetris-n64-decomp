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

s32 func_800A4B98(s32 *, u8 *); /* matched callee */
M2C_UNK func_800B11C4(f32 *, f32 *);                /* extern */
M2C_UNK guMtxF2L(f32 *, s32);                       /* extern */
extern M2C_UNK D_800D9208;
extern M2C_UNK D_800D9248;
extern f64 D_800E1188;

void *func_800AD2FC(s32 *arg0, void *arg1, s32 *arg2) {
    s32 sp11C;
    f32 sp100;
    f32 spFC;
    f32 spF8;
    f32 spE8;
    f32 spE0;
    f32 spDC;
    f32 spD8;
    f32 spD0;
    f32 spCC;
    f32 spC8;
    f32 spC0;
    f32 spBC;
    f32 spB8;
    f32 spB0;
    f32 spAC;
    f32 spA8;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fv0;
    f32 var_fv0;
    f64 temp_fs2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s4;
    s32 var_s6;
    u8 *temp_s0;
    u8 *temp_s0_2;
    u8 *temp_s0_3;
    u8 *temp_s0_4;
    u8 *var_s0;
    u8 *var_s2;

    if (M2C_FIELD(arg1, s32 *, 0x118) & 4) {
        sp11C = 0;
    } else {
        sp11C = 1;
    }
    temp_v0 = func_800A4B98(arg0, M2C_FIELD(arg1, u8 **, 0xD0));
    var_s0 = temp_v0 + 8;
    if (*arg2 & 0x100) {
        M2C_FIELD(temp_v0, M2C_UNK **, 4) = &D_800D9248;
        var_s0 = temp_v0 + 8;
        M2C_FIELD(temp_v0, s32 *, 0) = 0xDE000000;
    } else {
        M2C_FIELD(temp_v0, s32 *, 0) = 0xDE000000;
        M2C_FIELD(temp_v0, M2C_UNK **, 4) = &D_800D9208;
    }
    var_s6 = M2C_FIELD(arg1, s32 *, 0xC0);
    var_s2 = M2C_FIELD(arg1, M2C_UNK **, 0xCC);
    var_s4 = M2C_FIELD(arg1, s32 *, 0xC8);
    if (var_s6 != 0) {
        temp_fs2 = D_800E1188;
        __repair_rows: {
            if (var_s4 == 0) {
                var_s4 = M2C_FIELD(arg1, s32 *, 0xC0);
                var_s2 = M2C_FIELD(arg1, s32 *, 0xC4) + (var_s4 * 0x28);
            }
            temp_v0_2 = M2C_FIELD(var_s2, s32 *, -0xC);
            var_s2 -= 0x28;
            var_s4 -= 1;
            if (temp_v0_2 != -1) {
                temp_fs0 = (f32) temp_v0_2 / (f32) M2C_FIELD(arg1, s32 *, 0xD4);
                temp_fs1 = (f32) (1.0 - (f64) temp_fs0);
                M2C_MEMCPY_ALIGNED(&spA8, arg2 + 0x4C, 0x40);
                spD8 = M2C_FIELD(var_s2, f32 *, 4) * 16.0f;
                spDC = M2C_FIELD(var_s2, f32 *, 8) * 16.0f;
                spE0 = M2C_FIELD(var_s2, f32 *, 0xC) * 16.0f;
                if (M2C_FIELD(arg1, s32 *, 0x118) & 1) {
                    var_fv0 = M2C_FIELD(var_s2, f32 *, 0);
                } else {
                    var_fv0 = (M2C_FIELD(arg1, f32 *, 0x10C) * temp_fs1) + (M2C_FIELD(arg1, f32 *, 0x110) * temp_fs0);
                }
                temp_fv0 = (f32) ((f64) var_fv0 * 0.0625);
                spA8 *= temp_fv0;
                spB8 *= temp_fv0;
                spC8 *= temp_fv0;
                spAC *= temp_fv0;
                spBC *= temp_fv0;
                spCC *= temp_fv0;
                spB0 *= temp_fv0;
                spC0 *= temp_fv0;
                spD0 *= temp_fv0;
                guMtxF2L(&spA8, M2C_FIELD((var_s2 + (sp11C * 4)), s32 *, 0x20));
                spF8 = (M2C_FIELD(arg1, f32 *, 0xD8) * temp_fs1) + (M2C_FIELD(arg1, f32 *, 0xE8) * temp_fs0);
                spFC = (M2C_FIELD(arg1, f32 *, 0xDC) * temp_fs1) + (M2C_FIELD(arg1, f32 *, 0xEC) * temp_fs0);
                sp100 = (M2C_FIELD(arg1, f32 *, 0xE0) * temp_fs1) + (M2C_FIELD(arg1, f32 *, 0xF0) * temp_fs0);
                func_800B11C4(&spF8, &spE8);
                temp_s0 = var_s0 + 8;
                temp_s0_2 = temp_s0 + 8;
                temp_s0_3 = temp_s0_2 + 8;
                M2C_FIELD(var_s0, s32 *, 0) = 0xDA380000;
                M2C_FIELD(var_s0, s32 *, 8) = 0xE7000204;
                M2C_FIELD(temp_s0, s32 *, 4) = 0;
                temp_s0_4 = temp_s0_3 + 8;
                M2C_FIELD(temp_s0_2, s32 *, 8) = 0x05040600;
                M2C_FIELD(temp_s0_3, s32 *, 4) = 0;
                M2C_FIELD(temp_s0_4, s32 *, 4) = 0x40;
                M2C_FIELD(temp_s0_3, s32 *, 8) = 0xD8380002;
                var_s0 = temp_s0_4 + 8;
            }
            var_s6 -= 1;
        }
if (var_s6 != 0) goto __repair_rows;
    }
    M2C_FIELD(arg1, s32 *, 0x118) = (s32) (M2C_FIELD(arg1, s32 *, 0x118) ^ 4);
    return var_s0;
}
