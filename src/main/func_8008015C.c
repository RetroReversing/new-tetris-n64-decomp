#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
s32 func_8004A5A0(s32 *, s32 *, s32);
s32 func_800773D0(void *);
s32 func_8007E328(s32);
s32 func_8007FFB0(s32);
s32 func_8008074C(void *);
s32 func_800B3BFC(s32 *);
extern s32 D_800DE994;
void func_8008015C(u8 *arg0)
{
  register u32 var_s0;
  register s32 var_s1;
  if (arg0[0] == 0)
  {
    func_8004A5A0("deinit when not active", "endscroller.c", 0x1A0);
  }
  var_s1 = *((s32 *) (((s8 *) arg0) + 0xF8));
  for (var_s0 = 0; var_s0 < ((u32) (*((u32 *) (((s8 *) arg0) + 0xF4)))); var_s0++)
  {
    func_8007FFB0(var_s1);
    var_s1 += 0x1C;
  }
  func_8007E328(*((s32 *) (((s8 *) arg0) + 0xF8)));
  func_800773D0(arg0 + 0x7C);
  func_800773D0(arg0 + 4);
  func_8008074C(arg0 + 0x104);
  *arg0 = 0;
  func_800B3BFC(&D_800DE994);
}


