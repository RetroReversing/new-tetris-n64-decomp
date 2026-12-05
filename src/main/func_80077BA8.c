#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_8005AA9C();
extern u8 D_800D2CD0[];
typedef struct { int field_0; unsigned char pad_4[114]; short field_76; } __repair_record_arg1;
void func_80077BA8(s32 arg0, u8 *arg1, s32 arg2, s32 arg3, u8 *arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s16 arg9)
{
  s32 sp4C;
  s32 sp48;
  if (((__repair_record_arg1*)arg1)->field_0 != 0)
  {
    sp4C = 0;
    sp48 = arg2;
    if ((*arg4) != 0)
    {
      do
      {
        func_8005AA9C(arg0, ((__repair_record_arg1*)arg1)->field_0, 0, 0,
          (*(D_800D2CD0 + (*(arg4 + sp4C)))) * (((__repair_record_arg1*)arg1)->field_76),
          ((s16 *)((s8 *) arg1 + 4))[*(D_800D2CD0 + (*(arg4 + sp4C)))] - 1,
          ((*(D_800D2CD0 + (*(arg4 + sp4C)))) * (((__repair_record_arg1*)arg1)->field_76)) + (((__repair_record_arg1*)arg1)->field_76) - 1,
          arg2, arg3, arg5, arg6, arg7, arg8, arg9, arg9);
        arg2 += (((s16 *)((s8 *) arg1 + 4))[*(D_800D2CD0 + (*(arg4 + sp4C)))] << 12) / arg9;
        sp4C += 1;
      }
      while ((*(arg4 + sp4C)) != 0);
    }
  }
}

