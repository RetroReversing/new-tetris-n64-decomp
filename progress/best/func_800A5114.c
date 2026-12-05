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

f32 func_800B7B40(f32);                             /* extern */
f32 func_800B81D0(f32);                             /* extern */
extern f64 D_800E09D8;

void func_800A5114(u8 *arg0, void *arg1) {
    f32 __repair_temp_fa0_sp48;
    f32 __repair_temp_fa0_sp3C;
    f32 sp48;
    f32 sp3C;
    f32 sp38;
    f32 sp34;
    u8 *sp30;
    f32 temp_fa0;
    f32 temp_fs1;
    f32 temp_ft0;
    f32 temp_fv0;
    f64 temp_fs0;
    u8 *temp_s0;
    u8 *temp_s0_2;
    void *temp_s0_3;
    f32 *temp;

    temp_fs0 = D_800E09D8;
    sp30 = arg0 + 0x10;
    sp38 = func_800B7B40((f32) ((f64) -(*(f32 *)((s8 *)arg0 + 0x10)) * temp_fs0));
    temp_fs1 = func_800B81D0((f32) ((f64) -(*(f32 *)((s8 *)sp30 + 0)) * temp_fs0));
    temp_s0 = sp30 + 4;
    temp = (f32 *)((s8 *)sp30 + 4);
    sp3C = func_800B7B40((f32) ((f64) -(*temp) * temp_fs0));
    sp48 = func_800B81D0((f32) ((f64) -(*temp) * temp_fs0));
    sp34 = func_800B7B40((f32) ((f64) -(*(f32 *)((s8 *)temp_s0 + 4)) * temp_fs0));
    temp_fv0 = func_800B81D0((f32) ((f64) -temp_fs0 * (*(f32 *)((s8 *)temp_s0 + 4))));
    (*(f32 *)((s8 *)arg1 + 8)) = sp38;
    (*(f32 *)((s8 *)arg1 + 0)) = temp_ft0;
    temp_fa0 = temp_fv0 * sp38;
    __repair_temp_fa0_sp48 = temp_fa0 * sp48;
    temp_ft0 = temp_fv0 * temp_fs1;
    (*(f32 *)((s8 *)arg1 + 0x24)) = (f32) ((temp_fv0 * sp3C) + __repair_temp_fa0_sp48);
    (*(f32 *)((s8 *)arg1 + 0x20)) = (f32) ((sp34 * sp3C) - __repair_temp_fa0_sp48);
    (*(f32 *)((s8 *)arg1 + 0x10)) = (f32) ((sp34 * sp48) + __repair_temp_fa0_sp3C);
    __repair_temp_fa0_sp3C = temp_fa0 * sp3C;
    (*(f32 *)((s8 *)arg1 + 0x18)) = (f32) (-sp3C * temp_fs1);
    (*(f32 *)((s8 *)arg1 + 0x28)) = (f32) (temp_fs1 * sp48);
    temp_fa0 = sp34 * sp38;
    (*(f32 *)((s8 *)arg1 + 4)) = (f32) (-sp34 * temp_fs1);
    (*(f32 *)((s8 *)arg1 + 0x14)) = (f32) ((temp_fv0 * sp48) - __repair_temp_fa0_sp3C);
    temp_s0_2 = temp_s0 + 4;
    temp_s0_3 = temp_s0_2 + 0x18;
    do {
        (*(f32 *)((s8 *)arg1 + 0x38)) = (f32) (*(f32 *)((s8 *)temp_s0_3 + (-0xC)));
        (*(f32 *)((s8 *)arg1 + 0xC)) = (f32) (*(f32 *)((s8 *)temp_s0_3 + (-8)));
        (*(f32 *)((s8 *)arg1 + 0x1C)) = (f32) (*(f32 *)((s8 *)temp_s0_3 + (-4)));
        (*(f32 *)((s8 *)arg1 + 0x30)) = (f32) (*(f32 *)((s8 *)temp_s0_3 + (-0x14)));
        (*(f32 *)((s8 *)arg1 + 0x34)) = (f32) (*(f32 *)((s8 *)temp_s0_3 + (-0x10)));
        temp_fs1 = (f32) (*(f32 *)((s8 *)temp_s0_2 + 0x18));
        (*(f32 *)((s8 *)arg1 + 0x2C)) = temp_fs1;
        (*(f32 *)((s8 *)arg1 + 0x3C)) = 1.0f;
    } while (0);
}
