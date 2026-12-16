#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { s32 a[24][16]; s32 b[24][16]; s32 c[24][16]; s32 d[24][16]; } Grid4;
u32 func_80060814(void);
void func_80075FAC(Grid4 *arg0)
{
  s32 j;
  s32 i;
  s32 temp;
  for (i = 0; i < 0x18; i++)
  {
    for (j = 0; j < 0x10; j++)
    {
      temp = (func_80060814() & 0x1FFFFF) + 0xFFF00000;
      temp += ((j << 24) + 0x07000000) / 24;
      arg0->c[i][j] = (temp - arg0->a[i][j]) / 32;
      temp = (func_80060814() & 0x1FFFFF) + 0xFFF00000;
      temp += ((i << 24) + 0x02000000) / 24;
      arg0->d[i][j] = (temp - arg0->b[i][j]) / 32;
    }
  }
}

