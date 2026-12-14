#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_8006E8F8(void *arg0, int arg1, s32 arg2)
{
  register s16 *temp_a3;
  temp_a3 = *(s16 **) (((s8 *) arg0) + 4);
  *((s8 *) (((s8 *) arg0) + 1)) = arg1;
  *((s8 *) (((s8 *) arg0) + 2)) = arg2;
  if (temp_a3 != NULL)
  {
    temp_a3[10] = 0;
    temp_a3[11] = 0;
    temp_a3[12] = 0;
    temp_a3[14] = (temp_a3[13] = arg1 << 8, arg2 << 8);
    temp_a3[15] = 0;
    temp_a3[16] = 0;
    temp_a3[17] = 0;
    temp_a3[18] = 0;
  }
}

