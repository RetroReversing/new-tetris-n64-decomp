#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern u8 D_8038AD00[];
s32 func_80048934(u8 *arg0, s32 arg1)
{
  u8 *sp1C;
  u8 *sp18;
  u8 *sp14;
  u8 *sp10;
  u8 *spC;
  u8 *sp8;
  u8 *sp4;
  sp1C = arg0;
  *((s32 *) sp1C) = 0xE3000A01;
  *((s32 *) (sp1C + 4)) = 0x300000;
  arg0 += 8;
  sp18 = arg0;
  *((s32 *) sp18) = 0xE200001C;
  *((s32 *) (sp18 + 4)) = 0;
  arg0 += 8;
  sp14 = arg0;
  *((s32 *) sp14) = 0xED000000;
  *((s32 *) (sp14 + 4)) = 0x63C4AC;
  arg0 += 8;
  sp10 = arg0;
  *((s32 *) sp10) = 0xF7000000;
  *((s32 *) (sp10 + 4)) = 0x10001;
  arg0 += 8;
 spC = arg0; *((s32 *) spC) = 0xFF10018F; *((s32 **) (spC + 4)) = (s32 *) (((240000 * arg1) + 0x80000000) + ((u32) D_8038AD00)); arg0 += 8;
  sp8 = arg0;
  *((s32 *) sp8) = 0xF663C4AC;
  *((s32 *) (sp8 + 4)) = 0;
  arg0 += 8;
  sp4 = arg0;
  *((s32 *) sp4) = 0xE7000000;
  *((s32 *) (sp4 + 4)) = 0;
  arg0 += 8;
  return (s32) arg0;
}

