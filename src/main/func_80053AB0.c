#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_8004370C();
s32 func_80066464(s32);
s32 func_80067DD8(s32);
s32 func_80068904();
s32 func_80068B18();
s32 func_80083560();
extern s32 D_801109F4;
extern void *D_8011FB80;
void func_80053AB0(void *arg0)
{
  register s32 var_s0;
  register s32 var_s1;
  var_s0 = D_801109F4;
  if (0 < var_s0)
  {
    do
    {
      func_80068904();
      var_s0 -= 1;
    }
    while (var_s0 > 0);
  }
  var_s1 = *((u8 *) (((char *) D_8011FB80) + 1));
  if (var_s1 != 0)
  {
    if (var_s1 == 1)
    {
      *((s8 *) (((char *) arg0) + 0)) = 2;
      *((s8 *) (((char *) arg0) + 1)) = 0;
      *((s8 *) (((char *) arg0) + 2)) = 0;
      var_s1 = func_80068B18();
      func_80067DD8(var_s1);
      func_80066464(*((s32 *) (((char *) arg0) + 4)));
      func_8004370C();
      return;
    }
    func_80083560("Invalid return value", "NextPieces:Update, frameact.c");
  }
}

