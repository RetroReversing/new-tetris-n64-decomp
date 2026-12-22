#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern f64 D_800DDF60;
extern f64 D_800DDF68;
extern f64 D_800DDF70;
extern f64 D_800DDF78;
extern f64 D_800DDF80;
extern f64 D_800DDF88;
extern f64 D_800DDF90;
extern f64 D_800DDF98;
extern s32 func_8007CAC4(void);
extern f32 func_800B7B40(f32);
extern f32 func_800B8340(f32);
typedef struct { f32 m0, m4, m8, mC, m10, m14, m18; } Rec_8007CAC4;
extern u8 D_8011FD10[];
extern Rec_8007CAC4 D_8011FE10[];
void func_8007CC14(void)
{
  Rec_8007CAC4 *p;
  s32 x;
  s32 y;
  s32 i;
  f32 fx;
  f32 fy;
  f32 sum;
  f32 d;
  u8 *out;

  out = D_8011FD10;
  for (y = 0; y < 16; y++)
  {
    fy = (f32) (y * 2 - 16) / 16.0f;
    for (x = 0; x < 16; x++, out++)
    {
      fx = (f32) (x * 2 - 16) / 16.0f;
      d = func_800B8340(fx * fx + fy * fy);
      if (d > D_800DDF60)
      {
        d = d - D_800DDF68;
        d = d * D_800DDF70 + D_800DDF78;
        d = d * D_800DDF80;
      }
      else
      {
        d = d * D_800DDF88;
        d = d + D_800DDF90;
      }
      if (d < 0.0)
      {
        d = 0.0f;
      }
      sum = 0.0f;
      for (i = 0, p = D_8011FE10; i < 5; i++, p++)
      {
        sum += func_800B7B40(fx * p->mC + fy * p->m10 + p->m14);
      }
      sum = sum / 5.0f;
      sum = sum * 0.5;
      sum = sum + 0.5;
      *out = d * D_800DDF98;
    }
  }
  func_8007CAC4();
}

