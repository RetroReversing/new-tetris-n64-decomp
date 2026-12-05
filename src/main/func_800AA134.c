#include "common.h"

extern s32 D_800D7B00;
s32 func_800AA134(unsigned int arg0)
{
  return *((s32 *) (((char *) (D_800D7B00 + (arg0 * 8))) + 4));
}
