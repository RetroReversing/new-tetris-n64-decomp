#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
s32 func_8006B3B0(void *);
void func_8006B478(void *arg0, s32 arg1)
{
  if ((*((u8 *) (((s8 *) arg0) + 0))) != 0)
  {
    do
    {
    }
    while (0);
    if ((arg1 + 1) <= ((s32) (*((u8 *) (((s8 *) arg0) + 3)))))
    {
      *((u8 *) (((s8 *) arg0) + 3)) = (u8) ((*((u8 *) (((s8 *) arg0) + 3))) - arg1);
      return;
    }
    *((u8 *) (((s8 *) arg0) + 3)) = (u8) (((*((u8 *) (((s8 *) arg0) + 3))) - arg1) + 4);
    *((s8 *) (((s8 *) arg0) + 1)) = (s8) ((*((s8 *) (((s8 *) arg0) + 1))) - 1);
    if ((*((s8 *) (((s8 *) arg0) + 1))) < (*((s8 *) (((s8 *) arg0) + 4))))
    {
      *((u8 *) (((s8 *) arg0) + 0)) = 0U;
      return;
    }
    do
    {
      func_8006B3B0(arg0);
    }
    while (0);
  }
}


