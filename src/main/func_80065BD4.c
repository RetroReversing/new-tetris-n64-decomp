#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct 
{
  char b[4];
} U4;
void func_80065894(u8 *);
void func_80070D00(u16);
s32 func_80064FB0(s8 *);
void func_80065BD4(u8 *arg0)
{
  register u8 *temp_s0;
  if (arg0[0] != 0)
  {
 do { func_80065894(arg0 + 0x538); func_80070D00((u16) (*((s16 *) (arg0 + 6)))); } while (0);
    temp_s0 = arg0 + 0x20;
    *((U4 *) (temp_s0 + 0xA)) = *((U4 *) (0xA + arg0));
    *((U4 *) (temp_s0 + 0xE)) = *((U4 *) (arg0 + 0x12));
    *((u16 *) (temp_s0 + 8)) = *((u16 *) (arg0 + 2));
    func_80064FB0(temp_s0);
  }
}

