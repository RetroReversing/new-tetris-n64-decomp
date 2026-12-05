#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { char b[4]; } U4_800653E4;
void func_8006531C(volatile unsigned int arg0, s32 arg1);
void func_800653E4(u8 *arg0, void *arg1, U4_800653E4 arg2, U4_800653E4 arg3, u16 arg4, u8 arg5);
extern char D_800D0008[];
extern s32 *D_800D0110[];
extern s32 D_800D0530;

void func_800680A0(u8 *arg0, volatile u8 arg1)
{
  register void *temp_s0;
  s32 sp28;
  temp_s0 = D_800D0110[arg1];
  sp28 = D_800D0530;
  *arg0 = arg1;
  arg0[1] = *(u8 *)((s8 *)temp_s0 + 0x1E);
  func_800653E4(arg0 + 0x18, temp_s0, *(U4_800653E4 *)&sp28, *(U4_800653E4 *)((s8 *)temp_s0 + 0xA), (u16)(*(u8 *)((s8 *)temp_s0 + 0x1E) << 0xE), 0);
  func_8006531C((u32)(arg0 + 0x18), (s32)&D_800D0008);
}
