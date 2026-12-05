#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_8006A410(s32, void *);
s32 func_8006AB84(u8);
s32 func_8006D500(void *);
s32 func_8006D998(void *);
s32 func_8006E64C(s8, s8);
extern s32 D_8011FBA0;
void func_8006D5BC(u8 *arg0)
{
  volatile u64 scratch;
  register s32 addr;
  register s8 b1;
  register s8 b2;
  if (func_8006AB84(arg0[3]) != 0)
  {
    addr = (D_8011FBA0 + (arg0[3] * 0x12)) + ((0, 4));
    func_8006A410(addr, arg0 + 8);
    arg0[3] = 0xFF;
  }
  func_8006D998(arg0);
  func_8006D500(arg0);
  b1 = *((s8 *) (arg0 + 9));
  b2 = *((s8 *) (arg0 + 0xA));
  func_8006E64C(b1, b2);
}


