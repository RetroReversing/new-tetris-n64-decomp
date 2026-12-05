#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_8006D450(void *, void *);
void func_8006D910(void *);
void func_8006DE40(s32, s32, u8);
extern u8 *D_800D0110[];
extern u8 *D_8011FBD0;
void func_8006DF38(S_func_8006DF38_arg0 *arg0)
{
  register s32 var_s0;
  register s8 *var_s1;
  register u8 var_s2;
  register s32 var_s3;
  s32 sp34;
  var_s2 = arg0->count;
  dummy_label_315944:
  ;

  ;
  if (var_s2 != 0)
  {
    register s32 var_s4;
    var_s3 = var_s2;
    var_s1 = arg0->pairs;
    if (var_s3 > 0)
    {
      do
      {
        if ((((var_s1[0] < 0) || (var_s1[0] >= 0xA)) || (var_s1[1] < 0)) || (var_s1[1] >= 0x14))
        {
          return;
        }
        var_s3 -= 1;
        var_s1 += 2;
      }
      while (var_s3 > 0);
    }
    var_s3 = var_s2;
    sp34 = *((s32 *) (((u8 *) D_800D0110[arg0->type]) + 0x18));
    var_s1 = arg0->pairs;
    if (var_s3 > 0)
    {
      do
      {
        func_8006DE40(var_s1[0], var_s1[1], arg0->type);
        var_s3 -= 1;
        var_s1 += 2;
      }
      while (var_s3 > 0);
    }
    if (var_s2 >= 2)
    {
      var_s1 = arg0->pairs;
      var_s4 = *((s32 *) ((((u8 *) D_8011FBD0) + ((var_s1[0] + (var_s1[1] * 0xA)) * 4)) + ((0, 4))));
      var_s3 = var_s2 - 1;
      var_s1 += 2;
      if (var_s3 > 0)
      {
        do
        {
          var_s0 = *((s32 *) ((((u8 *) D_8011FBD0) + ((var_s1[0] + (var_s1[1] * 0xA)) * 4)) + ((0, 4))));
          func_8006D450((void *) var_s4, (void *) var_s0);
          var_s3 -= 1;
          var_s1 += 2;
        }
        while (var_s3 > 0);
      }
      func_8006D910((void *) var_s4);
    }
  }
}


