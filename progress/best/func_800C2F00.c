/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

extern char *D_800DA780[];
extern char D_A0000000[];
extern s32 D_A4600014;
extern s32 D_A4600018;
extern s32 D_A460001C;
extern s32 D_A4600020;
extern s32 D_A4600024;
extern s32 D_A4600028;
extern s32 D_A460002C;
extern s32 D_A4600030;

s32 func_800C2F00(void *arg0, s32 arg1, s32 *arg2) {
register char *__repair_addr;

  register u8 temp_v0_1;
  register u8 temp_v0_2;
  u8 temp_v0_5;
  
  u8 temp_v0_7;
  u8 temp_v0_6;
  
  void *temp_v1;
  if (*(s32 *)0xA4600010 & 3)
  {
    do
    {
    }
    while (*(s32 *)0xA4600010 & 3);
  }
  temp_v0_1 = (*(u8 *)((s8 *)arg0 + 9));
  if ((*(u8 *)((s8 *)arg0 + 4)) != (*(s32 *)((s8 *)(temp_v1 = D_800DA780[(*(u8 *)((s8 *)arg0 + 9))]) + 4)))
  {
    switch (temp_v0_1){case 0:{
      temp_v0_1 = (((S_func_8006BA24_arg0*)arg0)->unk_05);
      if (temp_v0_1 != (((S_func_8006BA24_arg0*)temp_v1)->unk_05))
      {
        D_A4600014 = (s32) temp_v0_1;
      }
      if (((*(u8 *)((s8 *)arg0 + 6))) != (*(u8 *)((s8 *)temp_v1 + 6)))
      {
        D_A460001C = (s32) ((*(u8 *)((s8 *)arg0 + 6)));
      }
      temp_v0_1 = (*(u8 *)((s8 *)arg0 + 7));
      if (temp_v0_1 != (*(u8 *)((s8 *)temp_v1 + 7)))
      {
        D_A4600020 = (s32) temp_v0_1;
      }
      temp_v0_5 = (*(u8 *)((s8 *)arg0 + 8));
      if (temp_v0_5 != (*(u8 *)((s8 *)temp_v1 + 8)))
      {
        D_A4600018 = (s32) temp_v0_5;
      }
    }break;default:{
      temp_v0_6 = (((S_func_8006BA24_arg0*)arg0)->unk_05);
      if (temp_v0_6 != (((S_func_8006BA24_arg0*)temp_v1)->unk_05))
      {
        D_A4600024 = (s32) temp_v0_6;
      }
      temp_v0_7 = (*(u8 *)((s8 *)arg0 + 6));
      if (temp_v0_7 != (*(u8 *)((s8 *)temp_v1 + 6)))
      {
        D_A460002C = (s32) temp_v0_7;
      }
      temp_v0_6 = (*(u8 *)((s8 *)arg0 + 7));
      if (temp_v0_6 != (*(u8 *)((s8 *)temp_v1 + 7)))
      {
        D_A4600030 = (s32) temp_v0_6;
      }
      temp_v0_7 = (*(u8 *)((s8 *)arg0 + 8));
      if (temp_v0_7 != (*(u8 *)((s8 *)temp_v1 + 8)))
      {
        D_A4600028 = (s32) temp_v0_7;
      }
    }break;}
    do
    {
      (*(u8 *)((s8 *)temp_v1 + 4)) = (u8) (*(u8 *)((s8 *)arg0 + 4));
    }
    while (0);
    (((S_func_8006BA24_arg0*)temp_v1)->unk_05) = (u8) (((S_func_8006BA24_arg0*)arg0)->unk_05);
    (*(u8 *)((s8 *)temp_v1 + 6)) = (u8) (*(u8 *)((s8 *)arg0 + 6));
    (*(u8 *)((s8 *)temp_v1 + 7)) = (u8) (*(u8 *)((s8 *)arg0 + 7));
    (*(u8 *)((s8 *)temp_v1 + 8)) = (u8) (*(u8 *)((s8 *)arg0 + 8));
  }
__repair_addr = (char *)((*(s32 *)((s8 *)arg0 + 0xC)) | arg1 | (s32) &D_A0000000);

  *arg2 = *(s32 *)(__repair_addr);
  return 0;
}

