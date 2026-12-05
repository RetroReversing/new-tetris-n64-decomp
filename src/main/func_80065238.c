#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_800652E4();
s32 func_80070398();
void func_80065238(u8 *arg0, u8 *arg1)
{
  int pad;
  register s32 var_s0;
  func_800652E4(arg0, arg1);
  var_s0 = 0;
  *((s32 *) (((s8 *) arg0) + 4)) = (s32) (*((s32 *) (((s8 *) arg1) + 4)));
  *((u8 *) (((s8 *) arg0) + 0)) = (u8) (*((u8 *) (((s8 *) arg1) + 0)));
  do
  {
    func_80070398(arg0 + 0x18 + var_s0 * 0x138, arg1 + 0x18 + var_s0 * 0x138);
    var_s0 += 1;
  }
  while (var_s0 < 4);
}

