#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_8005F3F0(void *, void *);
s32 func_8005F598(void *, s32, s32);
s32 func_8005F6F8(void *, s32 *, s32 *, s32);
typedef struct
{
  char pad0[0x274];
  s32 m274;
  void *m278;
} Rec_func_8005F2D0_arg0;
typedef struct
{
  char pad0[0x4];
  s32 m4;
} Rec_func_8005F2D0_sp24;
void func_8005F2D0(void *arg0)
{
  void *sp24;
  s32 sp20;
  s32 sp1C;
  s32 sp18;
  sp20 = 0;
  sp1C = 0;
  sp24 = ((Rec_func_8005F2D0_arg0 *) arg0)->m278;
  ((Rec_func_8005F2D0_arg0 *) arg0)->m278 = NULL;
  ((Rec_func_8005F2D0_sp24 *) sp24)->m4 = (s32) (((Rec_func_8005F2D0_sp24 *) sp24)->m4 & (~1));
  func_8005F3F0(arg0, sp24);
  sp18 = ((((Rec_func_8005F2D0_arg0 *) arg0)->m274 == 0) * 2) | (((Rec_func_8005F2D0_arg0 *) arg0)->m278 == NULL);
  if (func_8005F6F8(arg0, &sp20, &sp1C, sp18) != sp18)
  {
    func_8005F598(arg0, sp20, sp1C);
  }
}

