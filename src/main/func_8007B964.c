#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern s32 D_800D2F40[33];
/**
 * Reads the requested number of bits from the stream's buffered bytes and returns them as an integer.
 * It updates the stream's byte position, remaining bit count, and retained buffer bits.
 */
s32 func_8007B964(void *stream, s32 bitCount)
{
  s32 value;
  value = 0;
  if ((*((s32 *) (((char *) stream) + 0x10))) < bitCount)
  {
    do
    {
      value |= (*((s32 *) (((char *) stream) + 0x14))) << (bitCount - (*((s32 *) (((char *) stream) + 0x10))));
      bitCount -= *((s32 *) (((char *) stream) + 0x10));
      *((s32 *) (((char *) stream) + 0x14)) = *((u8 *) ((*((s32 *) (((char *) stream) + 0xC))) + (*((s32 *) (((char *) stream) + 8)))++));
      *((s32 *) (((char *) stream) + 0x10)) = 8;
    }
    while (((*((s32 *) (((char *) stream) + 0x10))) < bitCount));
  }
  if (bitCount > 0)
  {
    value |= ((s32) (*((s32 *) (((char *) stream) + 0x14)))) >> ((*((s32 *) (((char *) stream) + 0x10))) - bitCount);
    *((s32 *) (((char *) stream) + 0x14)) &= D_800D2F40[(*((s32 *) (((char *) stream) + 0x10))) - bitCount];
    *((s32 *) (((char *) stream) + 0x10)) = (*((s32 *) (((char *) stream) + 0x10))) - bitCount;
  }
  return value;
}

