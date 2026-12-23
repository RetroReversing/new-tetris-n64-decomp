#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
s32 completeGraphicsTask(void *, void *);
s32 submitRspTaskAndDisplayList(void *, s32, s32);
s32 processPendingInputQueue(void *, s32 *, s32 *, s32);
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
/**
 * Completes the active graphics task, processes pending input, and submits the next RSP/display-list task when needed.
 */
void func_8005F2D0(void *threadData)
{
  void *sp24;
  s32 sp20;
  s32 sp1C;
  s32 sp18;
  sp20 = 0;
  sp1C = 0;
  sp24 = ((Rec_func_8005F2D0_arg0 *) threadData)->m278;
  ((Rec_func_8005F2D0_arg0 *) threadData)->m278 = NULL;
  ((Rec_func_8005F2D0_sp24 *) sp24)->m4 = (s32) (((Rec_func_8005F2D0_sp24 *) sp24)->m4 & (~1));
  completeGraphicsTask(threadData, sp24);
  sp18 = ((((Rec_func_8005F2D0_arg0 *) threadData)->m274 == 0) * 2) | (((Rec_func_8005F2D0_arg0 *) threadData)->m278 == NULL);
  if (processPendingInputQueue(threadData, &sp20, &sp1C, sp18) != sp18)
  {
    submitRspTaskAndDisplayList(threadData, sp20, sp1C);
  }
}
