#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern u8 *gWonderPieceState;
void func_8006ADA4(void)
{
  register u8 *var_a0 = gWonderPieceState;
  register u8 *var_a1;
  register s32 var_a2;
  var_a2 = 0;
  var_a0[3] = 0;
  var_a1 = var_a0 + 4;
  for (; var_a2 < 0x2CU; var_a2++) {
    *(u8 *)(var_a1 + 2) = var_a2;
    var_a1 += 0x12;
    *(s8 *)(var_a1 - 0x12) = 0;
  }
}

