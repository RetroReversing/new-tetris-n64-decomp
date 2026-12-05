#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_8005BBFC(s32 *);
s32 func_8005BE40(s32 *);
s32 func_800731EC(s32);
s32 func_800733F0(void *);
extern s32 D_800E20C0;
void func_800735D8(void *arg0)
{
register s32 var_s0;
  if (((s32) (*((u8 *) (((s8 *) arg0) + 4)))) >= 4)
  {
    do
    {
      func_800733F0(arg0);
    }
    while (0);
    func_8005BBFC(&D_800E20C0);
    var_s0 = 0;
    if (var_s0 < ((s32) (*((u8 *) (((s8 *) arg0) + 4)))))
    {
      loop_0:
      {
        func_800731EC((*((s32 *) (((s8 *) arg0) + 0))) + (var_s0 * 0xC));
        var_s0 += 1;
      }

      if (var_s0 < ((s32) (*((u8 *) (((s8 *) arg0) + 4)))))
      {
        goto loop_0;
      }
    }
    func_8005BE40(&D_800E20C0);
  }
}


