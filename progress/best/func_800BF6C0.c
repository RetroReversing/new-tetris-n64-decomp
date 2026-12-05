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

s32 osVirtualToPhysical(s32);                   /* extern */
extern s32 D_800DA780;
extern s32 D_A4600000;
extern s32 D_A4600004;
extern s32 D_A4600008;
extern s32 D_A460000C;
extern s32 D_A4600014;
extern s32 D_A4600018;
extern s32 D_A460001C;
extern s32 D_A4600020;
extern s32 D_A4600024;
extern s32 D_A4600028;
extern s32 D_A460002C;
extern s32 D_A4600030;

typedef struct {
    char pad0[0x4];
    u8 m4;
    u8 m5;
    u8 m6;
    u8 m7;
    u8 m8;
    u8 m9;
    char padA[0x2];
    s32 mC;
} Rec_func_800BF6C0;

s32 func_800BF6C0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    register void *p;
  u8 temp_v0_4;
  void *temp_a0;
  if (*(s32 *)0xA4600010 & 3)
  {
    do
    {
    }
    while (*(s32 *)0xA4600010 & 3);
  }
  temp_a0 = *(&D_800DA780 + ((((Rec_func_800BF6C0 *) arg0)->m9)));
  if ((((Rec_func_800BF6C0 *) arg0)->m4) != (((Rec_func_800BF6C0 *) temp_a0)->m4))
  {
    if (((((Rec_func_800BF6C0 *) arg0)->m9)) == 0)
    {
        p = arg0;
      if (((((Rec_func_800BF6C0 *) p)->m5)) != (((Rec_func_800BF6C0 *) temp_a0)->m5))
      {
        D_A4600014 = (s32) ((((Rec_func_800BF6C0 *) p)->m5));
      }
      if (((((Rec_func_800BF6C0 *) p)->m6)) != (((Rec_func_800BF6C0 *) temp_a0)->m6))
      {
        D_A460001C = (s32) ((((Rec_func_800BF6C0 *) p)->m6));
      }
      if (((((Rec_func_800BF6C0 *) p)->m7)) != (((Rec_func_800BF6C0 *) temp_a0)->m7))
      {
        D_A4600020 = (s32) ((((Rec_func_800BF6C0 *) p)->m7));
      }
      if (((u8) (((Rec_func_800BF6C0 *) p)->m8)) != (((Rec_func_800BF6C0 *) temp_a0)->m8))
      {
        D_A4600018 = (s32) ((u8) (((Rec_func_800BF6C0 *) p)->m8));
      }
    }
    else
    {
        p = arg0;
      if (((((Rec_func_800BF6C0 *) p)->m5)) != (((Rec_func_800BF6C0 *) temp_a0)->m5))
      {
        D_A4600024 = (s32) ((((Rec_func_800BF6C0 *) p)->m5));
      }
      if (((((Rec_func_800BF6C0 *) p)->m6)) != (((Rec_func_800BF6C0 *) temp_a0)->m6))
      {
        D_A460002C = (s32) ((((Rec_func_800BF6C0 *) p)->m6));
      }
      if (((((Rec_func_800BF6C0 *) p)->m7)) != (((Rec_func_800BF6C0 *) temp_a0)->m7))
      {
        D_A4600030 = (s32) ((((Rec_func_800BF6C0 *) p)->m7));
      }
      if (((((Rec_func_800BF6C0 *) p)->m8)) != (((Rec_func_800BF6C0 *) temp_a0)->m8))
      {
        D_A4600028 = (s32) ((((Rec_func_800BF6C0 *) p)->m8));
      }
    }
    (((Rec_func_800BF6C0 *) temp_a0)->m4) = (u8) (((Rec_func_800BF6C0 *) arg0)->m4);
    (((Rec_func_800BF6C0 *) temp_a0)->m5) = (u8) (((Rec_func_800BF6C0 *) arg0)->m5);
    (((Rec_func_800BF6C0 *) temp_a0)->m6) = (u8) (((Rec_func_800BF6C0 *) arg0)->m6);
    (((Rec_func_800BF6C0 *) temp_a0)->m7) = (u8) (((Rec_func_800BF6C0 *) arg0)->m7);
    (((Rec_func_800BF6C0 *) temp_a0)->m8) = (u8) (((Rec_func_800BF6C0 *) arg0)->m8);
  }
  D_A4600000 = osVirtualToPhysical(arg3);
  D_A4600004 = ((((Rec_func_800BF6C0 *) arg0)->mC) | arg2) & 0x1FFFFFFF;
  switch (arg1) {
  case 0:
      D_A460000C = arg4 - 1;
      break;
  case 1:
      D_A4600008 = arg4 - 1;
      break;
  default:
      return -1;
  }
  return 0;
}

