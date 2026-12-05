#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_80059048();
extern u8 D_800D2CD0[];
typedef struct { int field_0; unsigned char pad_4[114]; short field_76; } __repair_record_arg1;
void func_80077EE0(s32 arg0, u8 *arg1, s32 arg2, s32 arg3, u8 *arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10)
{
  s32 sp3C;
  s32 sp38;
  if ((((__repair_record_arg1*)arg1)->field_0) != 0)
  {
    sp3C = 0;
    sp38 = arg2;
    if ((*arg4) != 0)
    {
      do
      {
        func_80059048(arg0, ((__repair_record_arg1*)arg1)->field_0, 0, ((*(D_800D2CD0 + (*(arg4 + sp3C)))) * (((__repair_record_arg1*)arg1)->field_76)) + arg9, ((s16 *)((s8 *) arg1 + 4))[*(D_800D2CD0 + (*(arg4 + sp3C)))] - 1, ((*(D_800D2CD0 + (*(arg4 + sp3C)))) * (((__repair_record_arg1*)arg1)->field_76)) + arg10, arg2, arg3, arg5, arg6, arg7, arg8);
        arg2 += *((s16 *) (((s8 *) (arg1 + ((*(D_800D2CD0 + (*(arg4 + sp3C)))) * 2))) + 4));
        sp3C += 1;
      }
      while ((*(arg4 + sp3C)) != 0);
    }
  }
}

