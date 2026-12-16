#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { u8 b[3]; } R3;
s32 func_8003E34C(u8 *arg0, u8 arg1, u8 arg2)
{
  register s32 i;
  register u8 *p;

  for (i = 0; i < *arg0; i = (i + 1) & 0xFF) {
    p = ((R3 *)arg0)[((s8 *)arg0)[i + 1]].b + 7;
    if (((arg1 >= p[0]) && (p[0] + 3 >= arg1) && (arg2 >= p[1]) && (p[1] + 3 >= arg2)) ||
        ((p[0] >= arg1) && (arg1 + 3 >= p[0]) && (p[1] >= arg2) && (arg2 + 3 >= p[1]))) {
      return 1;
    }
  }
  return 0;
}

