#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { u8 a; u8 b; u8 c; } Cell3;
extern Cell3 *D_800E1F30;
u8 func_8003F300(s8 (*arg0)[4], u8 arg1, u8 arg2, u8 arg3, u8 arg4)
{
  register u8 temp_t4, temp_t9, temp_s2, temp_s3;
  temp_s2 = arg3 + 3;
  temp_s3 = arg4 + 3;
  if ((((arg1 < arg3) || (temp_s2 < arg1)) || (arg2 < arg4)) || (temp_s3 < arg2))
  {
    return 0;
  }
  temp_t4 = arg1 - arg3;
  temp_t9 = arg2 - arg4;
  if ((arg0[temp_t4][temp_t9] == 0) && (D_800E1F30[arg1 + (arg2 * 10)].a == 7))
  {
    arg0[temp_t4][temp_t9] = 1;
    return (func_8003F300(arg0, arg1 - 1, arg2, arg3, arg4) + func_8003F300(arg0, arg1 + 1, arg2, arg3, arg4) + func_8003F300(arg0, arg1, arg2 - 1, arg3, arg4) + func_8003F300(arg0, arg1, arg2 + 1, arg3, arg4) + 1);
  }
  return 0;
}

