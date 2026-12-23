#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
s32 playPieceMoveSound();
extern char D_80128DE8[];
extern char audioVoiceSlots[];
/**
 * Decrements the timer for each active piece move event. When a timer reaches zero, it plays the
 * queued sound and marks the event slot as free.
 */
void func_8008A61C(void)
{
  s16 slotIndex;
  for (slotIndex = 0; slotIndex < 0x10; slotIndex++)
  {
    if ((*((s16 *) (((s8 *) ((slotIndex * 0xC) + D_80128DE8)) + 0xA))) != 0x7D00)
    {
      *((s16 *) (((s8 *) ((slotIndex * 0xC) + D_80128DE8)) + 0xA)) = (s16) ((*((s16 *) (((s8 *) ((slotIndex * 0xC) + D_80128DE8)) + 0xA))) - 1);
      if ((*((s16 *) (((s8 *) ((slotIndex * 0xC) + D_80128DE8)) + 0xA))) <= 0)
      {
        playPieceMoveSound(*((s32 *) (((s8 *) ((slotIndex * 0xC) + D_80128DE8)) + 0)), *((s32 *) (((s8 *) ((slotIndex * 0xC) + D_80128DE8)) + 4)), *((u8 *) (((s8 *) ((slotIndex * 0xC) + D_80128DE8)) + 8)));
        *((u16 *) (audioVoiceSlots + (slotIndex * 0xC))) = 0x7D00;
      }
    }
  }
}

