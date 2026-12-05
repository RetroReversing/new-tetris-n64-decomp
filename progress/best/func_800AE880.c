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

void func_800AE880(void *arg0, void *arg1) {
    register f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 sp14_1;
    register f32 sp14_2;
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_ft0;
    f32 temp_fs0;
    f32 temp_ft5;
    f32 temp_fv1;
    f32 temp_ft4;
    f32 temp_fv0;
    f32 temp;

    temp = M2C_FIELD(arg0, f32 *, 8);
    sp20 = M2C_FIELD(arg0, f32 *, 0);
    temp_fv1 = M2C_FIELD(arg0, f32 *, 4);
    temp_fa0 = temp;
    temp_ft0 = M2C_FIELD(arg0, f32 *, 0x20);
    temp_ft4 = M2C_FIELD(arg0, f32 *, 0x10);
    temp_ft5 = M2C_FIELD(arg0, f32 *, 0x14);
    sp14_1 = M2C_FIELD(arg0, f32 *, 0x18);
    sp1C = temp_ft0;
    temp_fa1 = (temp_ft4 * temp_ft4) + (temp_ft5 * temp_ft5) + (sp14_1 * sp14_1);
    sp18 = M2C_FIELD(arg0, f32 *, 0x24);
    sp14_2 = M2C_FIELD(arg0, f32 *, 0x28);
    temp_fv0 = (f32) (1.0 / (f64) ((sp20 * sp20) + (temp_fv1 * temp_fv1) + (temp_fa0 * temp_fa0)));
    temp_fa1 = (f32) (1.0 / (f64) temp_fa1);
    M2C_FIELD(arg1, f32 *, 0) = (f32) (sp20 * temp_fv0);
    temp_fs0 = (f32) (1.0 / (f64) ((temp_ft0 * temp_ft0) + (sp18 * sp18) + (sp14_2 * sp14_2)));
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) (M2C_FIELD(arg0, f32 *, 8) * temp_fv0);
    M2C_FIELD(arg1, f32 *, 0x10) = (f32) (M2C_FIELD(arg0, f32 *, 4) * temp_fv0);
    M2C_FIELD(arg1, f32 *, 4) = (f32) (M2C_FIELD(arg0, f32 *, 0x10) * temp_fa1);
    M2C_FIELD(arg1, f32 *, 0x14) = (f32) (M2C_FIELD(arg0, f32 *, 0x14) * temp_fa1);
    M2C_FIELD(arg1, f32 *, 0x24) = (f32) (M2C_FIELD(arg0, f32 *, 0x18) * temp_fa1);
    M2C_FIELD(arg1, f32 *, 8) = (f32) (M2C_FIELD(arg0, f32 *, 0x20) * temp_fs0);
    M2C_FIELD(arg1, f32 *, 0x18) = (f32) (M2C_FIELD(arg0, f32 *, 0x24) * temp_fs0);
    M2C_FIELD(arg1, f32 *, 0x28) = (f32) (M2C_FIELD(arg0, f32 *, 0x28) * temp_fs0);
    M2C_FIELD(arg1, f32 *, 0x30) = (f32) (((-M2C_FIELD(arg1, f32 *, 0) * M2C_FIELD(arg0, f32 *, 0x30)) - (M2C_FIELD(arg1, f32 *, 0x10) * M2C_FIELD(arg0, f32 *, 0x34))) - (M2C_FIELD(arg1, f32 *, 0x20) * M2C_FIELD(arg0, f32 *, 0x38)));
    M2C_FIELD(arg1, f32 *, 0xC) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0x34) = (f32) (((M2C_FIELD(arg0, f32 *, 0x30) * -M2C_FIELD(arg1, f32 *, 4)) - (M2C_FIELD(arg1, f32 *, 0x14) * M2C_FIELD(arg0, f32 *, 0x34))) - (M2C_FIELD(arg1, f32 *, 0x24) * M2C_FIELD(arg0, f32 *, 0x38)));
    M2C_FIELD(arg1, f32 *, 0x1C) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0x2C) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0x3C) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x38) = (f32) (((-M2C_FIELD(arg1, f32 *, 8) * M2C_FIELD(arg0, f32 *, 0x30)) - (M2C_FIELD(arg1, f32 *, 0x18) * M2C_FIELD(arg0, f32 *, 0x34))) - (M2C_FIELD(arg1, f32 *, 0x28) * M2C_FIELD(arg0, f32 *, 0x38)));
}
