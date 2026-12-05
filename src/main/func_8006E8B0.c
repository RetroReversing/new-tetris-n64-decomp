#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_8006E8B0(void *arg0, long arg1, unsigned long arg2)
{
  register s16 *temp_a3;
  temp_a3 = *(s16 **) (((char *) arg0) + 4);
  *((s8 *) (((char *) arg0) + 1)) = arg1;
  *((s8 *) (((char *) arg0) + 2)) = arg2;
  if (temp_a3 != NULL)
  {
    temp_a3[1] = 0;
    temp_a3[2] = 0;
    temp_a3[3] = 0;
    temp_a3[5] = (temp_a3[4] = arg1 << 8, arg2 << 8);
    temp_a3[6] = 0;
    temp_a3[7] = 0;
    temp_a3[8] = 0;
    temp_a3[9] = 0;
  }
}

