#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern char D_800D2F40[];
typedef struct { unsigned char pad[4]; int value; } __repair_field_4;
/**
 * Writes a value into a bitstream, emitting a byte whenever the current byte fills and masking off the
 * bits already written. It updates the stream's partial byte and remaining bit count in place.
 */
void func_8007B8A8(void *bitstreamState, s32 valueToWrite, s32 remainingBitCount)
{
  if (remainingBitCount >= (((__repair_field_4 *)bitstreamState)->value))
  {
    do
    {
      *((s32 *) (((s8 *) bitstreamState) + 0)) = (s32) (((*((s32 *) (((s8 *) bitstreamState) + 0))) << (((__repair_field_4 *)bitstreamState)->value)) | (valueToWrite >> (remainingBitCount - (((__repair_field_4 *)bitstreamState)->value))));
      *((s8 *) ((*((s32 *) (((s8 *) bitstreamState) + 0xC))) + (*((s32 *) (((s8 *) bitstreamState) + 8))))) = (s8) (*((s32 *) (((s8 *) bitstreamState) + 0)));
      *((s32 *) (((s8 *) bitstreamState) + 8)) += 1;
      valueToWrite &= *(s32 *)(D_800D2F40 + ((remainingBitCount - (((__repair_field_4 *)bitstreamState)->value)) * 4));
      remainingBitCount -= ((__repair_field_4 *)bitstreamState)->value;
      *((s32 *) (((s8 *) bitstreamState) + 0)) = 0;
      ((__repair_field_4 *)bitstreamState)->value = 8;
    }
    while (remainingBitCount >= (((__repair_field_4 *)bitstreamState)->value));
  }
  if (remainingBitCount > 0)
  {
    *((s32 *) (((s8 *) bitstreamState) + 0)) = (s32) (((*((s32 *) (((s8 *) bitstreamState) + 0))) << remainingBitCount) | valueToWrite);
    ((__repair_field_4 *)bitstreamState)->value -= remainingBitCount;
  }
}
