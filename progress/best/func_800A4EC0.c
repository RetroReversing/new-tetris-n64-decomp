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

f32 func_800B7B40(f32);                             /* extern */
f32 func_800B81D0(void);                             /* extern */
extern f64 D_800E09D0;

typedef struct { f32 f0; f32 f4; f32 f8; f32 fC; f32 f10; f32 f14; f32 f18; f32 f1C; f32 f20; f32 f24; f32 f28; f32 f2C; f32 f30; f32 f34; f32 f38; f32 f3C; } PtrRec_arg1;
void func_800A4EC0(void *arg0, void *arg1) {
    f32 sp44;
    f32 sp48;
    f32 temp_fs3;
    f32 temp_fa0_1;
    f32 temp_fa0_2;
    f32 temp_fs0_1;
    f32 temp_fs1;
    f32 temp_fs0_2;
    f32 temp_ft4;
    f32 temp_ft5;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;

    temp_fs0_1 = (f32) ((f64) (*(f32 *)((s8 *)arg0 + 0x10)) * D_800E09D0);
    temp_fa0_1 = (f32) ((f64) (*(f32 *)((s8 *)arg0 + 0x14)) * D_800E09D0);
    do { temp_fs3 = (f32) ((f64) (*(f32 *)((s8 *)arg0 + 0x18)) * D_800E09D0); } while (0);
    temp_fs1 = func_800B7B40(temp_fa0_1);
    temp_fa0_1 = func_800B81D0();
    sp48 = func_800B7B40(temp_fs0_1);
    temp_fs0_2 = func_800B81D0();
    sp44 = func_800B7B40(temp_fs3);
    temp_fs3 = func_800B81D0();
    temp_fa0_2 = (*(f32 *)((s8 *)arg0 + 0x28));
    temp_ft5 = (*(f32 *)((s8 *)arg0 + 0x30));
    ((PtrRec_arg1 *) arg1)->f0 = (f32) (temp_fs3 * temp_fs0_2 * temp_fa0_2);
    temp_fv1 = temp_fs3 * sp48;
    ((PtrRec_arg1 *) arg1)->f4 = (f32) (sp44 * temp_fs0_2 * temp_fa0_2);
    temp_fv1_2 = sp48 * sp44;
    ((PtrRec_arg1 *) arg1)->f20 = (f32) (((sp44 * temp_fs1) + (temp_fv1 * temp_fa0_1)) * temp_ft5);
    temp_ft4 = (*(f32 *)((s8 *)arg0 + 0x2C));
    ((PtrRec_arg1 *) arg1)->f10 = (f32) (((-sp44 * temp_fa0_1) + (temp_fv1 * temp_fs1)) * temp_ft4);
    ((PtrRec_arg1 *) arg1)->f8 = (f32) (-sp48 * temp_fa0_2);
    ((PtrRec_arg1 *) arg1)->f14 = (f32) (((temp_fs3 * temp_fa0_1) + (temp_fv1_2 * temp_fs1)) * temp_ft4);
    ((PtrRec_arg1 *) arg1)->f18 = (f32) (temp_fs0_2 * temp_fs1 * temp_ft4);
    ((PtrRec_arg1 *) arg1)->f24 = (f32) (((-temp_fs3 * temp_fs1) + (temp_fv1_2 * temp_fa0_1)) * temp_ft5);
    temp_fv1_2 = temp_fs0_2 * temp_fa0_1 * temp_ft5;
    temp_fv1_3 = (*(f32 *)((s8 *)arg0 + 0x38));
    ((PtrRec_arg1 *) arg1)->f28 = temp_fv1_2;
    temp_ft5 = (*(f32 *)((s8 *)arg0 + 0x3C));
    ((PtrRec_arg1 *) arg1)->f30 = (f32) ((*(f32 *)((s8 *)arg0 + 0x1C)) - ((((PtrRec_arg1 *) arg1)->f0 * ((*(f32 *)((s8 *)arg0 + 0x3C)))) + (((PtrRec_arg1 *) arg1)->f10 * temp_fv1_3) + (((PtrRec_arg1 *) arg1)->f20 * temp_ft5)));
    ((PtrRec_arg1 *) arg1)->f34 = (f32) ((*(f32 *)((s8 *)arg0 + 0x20)) - ((((PtrRec_arg1 *) arg1)->f4 * temp_ft5) + (((PtrRec_arg1 *) arg1)->f14 * temp_fv1_3) + (((PtrRec_arg1 *) arg1)->f24 * temp_ft5)));
    ((PtrRec_arg1 *) arg1)->f1C = ((PtrRec_arg1 *) arg1)->fC = 1.0f;
    ((PtrRec_arg1 *) arg1)->f38 = (f32) ((*(f32 *)((s8 *)arg0 + 0x24)) - ((((PtrRec_arg1 *) arg1)->f8 * temp_ft5) + (((PtrRec_arg1 *) arg1)->f18 * temp_fv1_3) + (temp_fv1_2 * temp_ft5)));
    ((PtrRec_arg1 *) arg1)->f2C = 1.0f;
    ((PtrRec_arg1 *) arg1)->f3C = 1.0f;
}
