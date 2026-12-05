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

typedef struct S_sp8 { s32 m[16]; } S_sp8;
extern S_sp8 D_800D3B54;

u8 func_80089EDC(u8 *arg0, s32 arg1) {
  s32 sp8[16];
  u8 sp[256];
  u8 sp4F;
  u8 sp4E;
  u32 sp48;
  u8 sp7;
  u8 temp_t5;
  *(S_sp8 *)sp8 = D_800D3B54;
  sp7 = 0;
  sp48 = 0;
  sp4F = 0;
  if (((u32) (*(u32 *)((s8 *)arg0 + 0x8C)) >> 1) != 0)
  {
    s32 temp_t1;
    loop_1:
    if ((*(s32 *)((s8 *)((s32) arg0 + (sp4F * 4)) + 0x20)) == 0)
    {
      return sp4F;
    }
    if ((u32) arg1 >= (u32) (*(u32 *)((s8 *)((s32) arg0 + (sp4F * 4)) + 0x20)))
    {
      (*(s32 *)((s8 *)(sp + (sp4F * 4)) + 8)) = (s32) (*(s32 *)((s8 *)((s32) arg0 + (sp4F * 4)) + 0x60));
      sp7 += 1;
    }
    else
    {
      (*(s32 *)((s8 *)(sp + (sp4F * 4)) + 8)) = 0;
    }
    sp4F = (sp4F + 1);
    if ((u32) ((temp_t1 = sp4F) & 0xFF) >= (u32) ((u32) (*(u32 *)((s8 *)arg0 + 0x8C)) >> 1))
    {
      goto block_7;
    }
    goto loop_1;
  }
  block_7:
  if (sp7 == 0)
  {
    return 0xFFU;
  }
  sp48 = -1U;
  sp4E = 0;
  sp4F = 0;
  do
  {
    if (((*(&(&sp8[0])[sp4F])) != 0) && ((*(&(&sp8[0])[sp4F])) < sp48))
    {
      sp4E = sp4F;
      sp48 = *(&(&sp8[0])[sp4F]);
    }
    temp_t5 = sp4F + 1;
    sp4F = temp_t5;
  }
  while ((temp_t5 & 0xFF) < 8);
  return sp4E;
}

