s32 func_800A8FC8(f32, f32, f32 *, s32, s32);
f32 func_800B7B40(void);
f32 func_800B81D0(void);
s32 guMtxF2L(f32, f32);
typedef struct { int field_0; int field_4; unsigned char pad_8[288]; float field_128; float field_12C; unsigned char pad_130[4]; float field_134; float field_138; } __repair_record_arg0;
void func_800AE70C(u8 *arg0)
{
  f32 sp8C;
  f32 sp84;
  f32 sp80;
  f32 sp60;
  f32 sp54;
  f32 sp50;
  f32 sp48;
  f32 sp44;
  f32 sp3C;
  f32 sp38;
  f32 sp34;
  f32 sp2C;
  f32 sp28;
  f32 temp_ft0;
  f32 temp_fa0;
  f32 temp_fa1;
               
  f32 temp_fv0;
  f32 temp_fv1;
  sp34 = func_800B81D0();
  temp_fv0 = func_800B7B40();
  temp_fa1 = ((f32) (((__repair_record_arg0*)arg0)->field_0)) * 0.5f;
  temp_fv1 = ((__repair_record_arg0*)arg0)->field_134;
  sp48 = temp_fv1 * temp_fv0;
  sp44 = temp_fv1 * sp34;
  temp_ft0 = -temp_fv0;
  
  temp_fa0 = ((__repair_record_arg0*)arg0)->field_138;
  sp2C = temp_fa1;
  sp38 = temp_ft0 * temp_fa0;
  sp28 = ((f32) (((__repair_record_arg0*)arg0)->field_4)) * 0.5f;
  sp3C = temp_fa0 * sp34;
  func_800A8FC8(temp_fa0, sp2C, &sp50, 0, 0x20);
  sp50 = sp44;
  sp44 = sp50;
  sp50 = sp44;
  sp60 = sp38;
  sp54 = sp48;
  sp8C = 1.0f;
  sp80 = (f32) (((f64) (((((-sp44) * temp_fa1) - (sp60 * sp28)) + (((__repair_record_arg0*)arg0)->field_128)) + temp_fa1)) - 0.5);
  sp84 = (f32) (((f64) (((((-sp54) * temp_fa1) - (sp28 * sp3C)) + (((__repair_record_arg0*)arg0)->field_12C)) + sp28)) - 0.5);
  guMtxF2L(sp44, temp_fa1);
}

