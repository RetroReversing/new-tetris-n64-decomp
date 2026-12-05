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

M2C_UNK func_800B3BFC(M2C_UNK *, void *, void *, M2C_UNK *); /* extern */
M2C_UNK osWritebackDCacheAll();                     /* extern */
M2C_UNK sprintf(M2C_UNK *, M2C_UNK *, void *, void *); /* extern */
s32 strlen(void *);                                 /* extern */
extern s32 D_800D38F0;
extern s32 *D_800D38F4;
extern M2C_UNK D_800DEDB4;
extern M2C_UNK D_800DEDBC;
extern M2C_UNK D_801209C8;

void func_80083560(u8 *arg0, void *arg1) {
  s32 sp1C;
  u8 *temp_t1;
  if (strlen(arg0) >= 0x29)
  {
    M2C_FIELD(arg0, s8 *, 0x28) = 0;
  }
  if (strlen(arg1) >= 0x29)
  {
    M2C_FIELD(arg1, s8 *, 0x28) = 0;
  }
  sp1C = 0;
  if (sp1C < strlen(arg0))
  {
    do
    {
      if (((s32) (*(arg0 + sp1C)) >= 0x41) && ((s32) (*(arg0 + sp1C)) < 0x60))
      {
        *(arg0 + sp1C) = (*(arg0 + sp1C)) + 0x20;
      }
      sp1C += 1;
    }
    while (sp1C < strlen(arg0));
  }
  sprintf(&D_801209C8, &D_800DEDB4, arg0, arg1);
  D_800D38F0 = 1;
  func_800B3BFC(&D_800DEDBC, arg0, arg1, &D_801209C8);
  osWritebackDCacheAll();
  *D_800D38F4 = 0;
}


