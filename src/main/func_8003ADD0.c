#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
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

s16 osContInit(void *, void *, void *);             /* extern */
M2C_UNK osCreateMesgQueue(void *, void *, M2C_UNK); /* extern */
M2C_UNK osSetEventMesg(M2C_UNK, void *, void *);    /* extern */

s16 func_8003ADD0(u8 *arg0, s32 arg1, s32 arg2, u8 arg3) {
  s16 temp_v0;
  M2C_FIELD(arg0, s32 *, 0x25A8) = arg1;
  M2C_FIELD(arg0, s16 *, 0x252C) = 5;
  M2C_FIELD(arg0, s32 *, 0x2610) = arg2;
  M2C_FIELD(arg0, u8 *, 0x25AC) = arg3;
  M2C_FIELD(arg0, s16 *, 0x25AE) = 0;
  osCreateMesgQueue(arg0 + 0x1B0, arg0 + 0x270, 8);
  osCreateMesgQueue(arg0 + 0x1E0, arg0 + 0x2B0, 8);
  osCreateMesgQueue(arg0 + 0x1C8, arg0 + 0x290, 8);
  osCreateMesgQueue(arg0 + 0x1F8, arg0 + 0x2D0, 8);
  osCreateMesgQueue(arg0 + 0x210, arg0 + 0x2F0, 8);
  osCreateMesgQueue(arg0 + 0x228, arg0 + 0x310, 8);
  osCreateMesgQueue(arg0 + 0x240, arg0 + 0x330, 1);
  osCreateMesgQueue(arg0 + 0x258, arg0 + 0x334, 8);
  osSetEventMesg(5, arg0 + 0x258, arg0 + 0x334);
  temp_v0 = osContInit(arg0 + 0x258, arg0 + 0x2360, arg0 + 0x2362);
  do
  {
  }
  while (0);
  return temp_v0;
}


