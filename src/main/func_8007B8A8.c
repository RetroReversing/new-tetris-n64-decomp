#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern char D_800D2F40[];
typedef struct { unsigned char pad[4]; int value; } __repair_field_4;
void func_8007B8A8(void *arg0, s32 arg1, s32 arg2)
{
  if (arg2 >= (((__repair_field_4 *)arg0)->value))
  {
    do
    {
      *((s32 *) (((s8 *) arg0) + 0)) = (s32) (((*((s32 *) (((s8 *) arg0) + 0))) << (((__repair_field_4 *)arg0)->value)) | (arg1 >> (arg2 - (((__repair_field_4 *)arg0)->value))));
      *((s8 *) ((*((s32 *) (((s8 *) arg0) + 0xC))) + (*((s32 *) (((s8 *) arg0) + 8))))) = (s8) (*((s32 *) (((s8 *) arg0) + 0)));
      *((s32 *) (((s8 *) arg0) + 8)) += 1;
      arg1 &= *(s32 *)(D_800D2F40 + ((arg2 - (((__repair_field_4 *)arg0)->value)) * 4));
      arg2 -= ((__repair_field_4 *)arg0)->value;
      *((s32 *) (((s8 *) arg0) + 0)) = 0;
      ((__repair_field_4 *)arg0)->value = 8;
    }
    while (arg2 >= (((__repair_field_4 *)arg0)->value));
  }
  if (arg2 > 0)
  {
    *((s32 *) (((s8 *) arg0) + 0)) = (s32) (((*((s32 *) (((s8 *) arg0) + 0))) << arg2) | arg1);
    ((__repair_field_4 *)arg0)->value -= arg2;
  }
}
