#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_80041B48();
typedef struct 
{
  u8 pad[0x7];
  struct 
  {
    u8 b[0x3];
  } r[1];
} func_8003E55C_view1;
s32 func_8003E55C(u8 *arg0)
{
  register s32 var_s0;
  register u8 *p;
  u8 sp2F, sp2E, sp2D;
  for (var_s0 = 0; var_s0 < (*arg0); var_s0 = (var_s0 + 1) & 0xFF)
  {
    p = &((func_8003E55C_view1 *) arg0)->r[(s8) ((s8 *) (arg0 + var_s0))[1]];
    if (func_80041B48(p[0], p[1], &sp2F, &sp2E, &sp2D) == 0)
    {
      return 0;
    }
  }

  return 1;
}


