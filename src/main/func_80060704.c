#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct 
{
  s16 m0;
  s16 m2;
  s16 m4;
  s16 m6;
} Rec_func_80060704_arg0;
s32 func_80060704(void *arg0, s32 arg1, s32 arg2)
{
  u8 __repair_frame[8];
  arg1 = ((Rec_func_80060704_arg0 *) arg0)->m4 - ((Rec_func_80060704_arg0 *) arg0)->m0;
  arg2 = ((Rec_func_80060704_arg0 *) arg0)->m6 - ((Rec_func_80060704_arg0 *) arg0)->m2;
  arg1 += 1;
  arg2 += 1;
  return arg1 * arg2;
}

