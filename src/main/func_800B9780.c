#include "common_local_source_12884903334.h"

typedef struct {
    u8 unk[0x14];
    s32 count;
    s32 unk18;
    s32 *base;
} S;
s32 func_800B9780(S *arg0, s32 arg1, s32 arg2)
{
  s32 *base = arg0->base;
  if (arg1 == 2)
  {
    base[arg0->count] = arg2;
    arg0->count++;
  }
  return 0;
}
