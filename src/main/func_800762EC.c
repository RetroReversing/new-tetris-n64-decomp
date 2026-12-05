#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
void func_800762EC(s32 arg0, s16 arg1, s16 arg2, void *arg3)
{
  s32 temp_t7;
  unsigned long temp_t9;
  temp_t7 = (arg1 >> 8) + 6;
  temp_t9 = (arg2 >> 8) + 0xB;
  *((s32 *) (((char *) arg3) + 0)) = (s32) (*((s32 *) ((arg0 + (temp_t9 << 6)) + (temp_t7 * 4))));
  *((s32 *) (((char *) arg3) + 4)) = (s32) (*((s32 *) (((char *) ((arg0 + (temp_t9 << 6)) + (temp_t7 * 4))) + 0x600)));
}


