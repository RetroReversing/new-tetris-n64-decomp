#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern u32 m2c_bits;
extern f32 m2c_fbits;
s32 func_800653E4();
s32 func_800680A0();
extern char D_800D0110[];
extern s32 D_800D0534;
typedef struct { u8 b[4]; } FourB8006832C;
void func_8006832C(u8 *arg0, u8 arg1)
{
  register void *temp_s0;
  volatile s32 sp28;
  do
  {
    temp_s0 = *((s32 *) (D_800D0110 + (arg1 * 4)));
  }
  while (0 != 0);
  sp28 = D_800D0534;
  *((u8 *) (((s8 *) arg0) + 0)) = arg1;
  *((u8 *) (((s8 *) arg0) + 1)) = (u8) (*((u8 *) (((s8 *) temp_s0) + 0x1E)));
  func_800653E4(arg0 + 0x20, temp_s0, *(FourB8006832C *)&sp28, *(FourB8006832C *)&sp28, (*((u8 *) (((s8 *) temp_s0) + 0x1E))) << 0xE, 0);
  func_800680A0(arg0 + 0x518, arg1);
}

