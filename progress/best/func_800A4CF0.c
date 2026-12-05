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

f32 func_800B7B40(void);                             /* extern */
f32 func_800B81D0(void);                             /* extern */
extern f64 D_800E09C8;

void func_800A4CF0(void *arg0, void *arg1) {
    f32 sp4C;
    f32 sp48;
    f32 sp44;
    f32 temp_fs0_2;
    f32 temp_fs2;
    f32 temp_fv0;
    f32 temp_copy;

    sp4C = func_800B7B40();
    temp_fs2 = func_800B81D0();
    sp48 = func_800B7B40();
    temp_fs0_2 = func_800B81D0();
    sp44 = func_800B7B40();
    temp_fv0 = func_800B81D0();
    M2C_FIELD(arg1, f32 *, 0) = (f32) (((temp_fs0_2 * temp_fv0) + (sp44 * (sp48 * sp4C))) * (M2C_FIELD(arg0, f32 *, 0x28)));
    M2C_FIELD(arg1, f32 *, 0x10) = (f32) (((sp44 * -temp_fs0_2) + ((sp48 * sp4C) * temp_fv0)) * (M2C_FIELD(arg0, f32 *, 0x2C)));
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) (sp48 * temp_fs2 * (M2C_FIELD(arg0, f32 *, 0x30)));
    M2C_FIELD(arg1, f32 *, 0x24) = (f32) (-sp4C * (M2C_FIELD(arg0, f32 *, 0x30)));
    M2C_FIELD(arg1, f32 *, 0x14) = (f32) (temp_fs2 * temp_fv0 * (M2C_FIELD(arg0, f32 *, 0x2C)));
    M2C_FIELD(arg1, f32 *, 8) = (f32) (((-sp48 * temp_fv0) + ((temp_fs0_2 * sp4C) * sp44)) * (M2C_FIELD(arg0, f32 *, 0x28)));
    M2C_FIELD(arg1, f32 *, 4) = (f32) (temp_fs2 * sp44 * (M2C_FIELD(arg0, f32 *, 0x28)));
    M2C_FIELD(arg1, f32 *, 0x18) = (f32) (((sp48 * sp44) + ((temp_fs0_2 * sp4C) * temp_fv0)) * (M2C_FIELD(arg0, f32 *, 0x2C)));
    M2C_FIELD(arg1, f32 *, 0xC) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x28) = (f32) (temp_fs0_2 * temp_fs2 * (M2C_FIELD(arg0, f32 *, 0x30)));
    M2C_FIELD(arg1, f32 *, 0x30) = (f32) M2C_FIELD(arg0, f32 *, 0x1C);
    M2C_FIELD(arg1, f32 *, 0x34) = (f32) M2C_FIELD(arg0, f32 *, 0x20);
    M2C_FIELD(arg1, f32 *, 0x1C) = 1.0f;
    temp_copy = (f32) M2C_FIELD(arg0, f32 *, 0x24);
    M2C_FIELD(arg1, f32 *, 0x38) = temp_copy;
    M2C_FIELD(arg1, f32 *, 0x2C) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x3C) = 1.0f;
}
