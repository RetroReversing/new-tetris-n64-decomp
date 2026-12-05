#include "common.h"

void func_80083560(u8 *, void *);
s32 sprintf(s32 *, s32 *, u32);
extern u16 D_800E20B0;
extern s32 D_800E20C8;
extern u32 D_800E20D0;
extern u32 D_800E20D4;
void func_80048150(void)
{
  unsigned int pad;
  long long sp18;
  if (((u32) D_800E20D0) > ((u32) ((*((&D_800E20C8) + D_800E20B0)) + D_800E20D4)))
  {
    sprintf(&sp18, "vlistEntries %d", ((u32) D_800E20D4) >> 4);
    func_80083560("vlist assert", &sp18);
  }
}
