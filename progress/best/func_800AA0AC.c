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
s32 func_800ABFF0();
extern s32 D_80129600;
s32 func_800AA0AC(s32 *arg0, s32 arg1)
{
  int __repair_literal;
  s32 sp18;
  do
  {
    func_800ABFF0(D_80129600, &sp18, 8);
  }
  while (0);
  if ((arg1 < ((((0 & 0xFFFFFFFF) & 0xFFFFFFFF) & 0xFFFFFFFF) & 0xFFFFFFFF)) || (arg1 >= sp18))
  {
    return -1;
  }
  do
  {
    func_800ABFF0(((arg1 * 0x10) + D_80129600) + 8, arg0);
  }
  while (0);
  return (*((u8 *) (((s8 *) arg0) + 1))) | ((*((s8 *) (((s8 *) arg0) + 0))) << 8);
}

