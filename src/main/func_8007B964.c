#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern s32 D_800D2F40[33];
s32 func_8007B964(void *arg0, s32 arg1)
{
  s32 sp4;
  sp4 = 0;
  if ((*((s32 *) (((char *) arg0) + 0x10))) < arg1)
  {
    do
    {
      sp4 |= (*((s32 *) (((char *) arg0) + 0x14))) << (arg1 - (*((s32 *) (((char *) arg0) + 0x10))));
      arg1 -= *((s32 *) (((char *) arg0) + 0x10));
      *((s32 *) (((char *) arg0) + 0x14)) = *((u8 *) ((*((s32 *) (((char *) arg0) + 0xC))) + (*((s32 *) (((char *) arg0) + 8)))++));
      *((s32 *) (((char *) arg0) + 0x10)) = 8;
    }
    while (((*((s32 *) (((char *) arg0) + 0x10))) < arg1));
  }
  if (arg1 > 0)
  {
    sp4 |= ((s32) (*((s32 *) (((char *) arg0) + 0x14)))) >> ((*((s32 *) (((char *) arg0) + 0x10))) - arg1);
    *((s32 *) (((char *) arg0) + 0x14)) &= D_800D2F40[(*((s32 *) (((char *) arg0) + 0x10))) - arg1];
    *((s32 *) (((char *) arg0) + 0x10)) = (*((s32 *) (((char *) arg0) + 0x10))) - arg1;
  }
  return sp4;
}

