#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 copyPlayerRecordHeader();
s32 copyPlayerState();
/**
 * Copies the shared player record fields, then copies each of the four player state blocks from source
 * to destination.
 */
void func_80065238(u8 *destination, u8 *source)
{
  int pad;
  register s32 playerIndex;
  copyPlayerRecordHeader(destination, source);
  playerIndex = 0;
  *((s32 *) (((s8 *) destination) + 4)) = (s32) (*((s32 *) (((s8 *) source) + 4)));
  *((u8 *) (((s8 *) destination) + 0)) = (u8) (*((u8 *) (((s8 *) source) + 0)));
  do
  {
    copyPlayerState(destination + 0x18 + playerIndex * 0x138, source + 0x18 + playerIndex * 0x138);
    playerIndex += 1;
  }
  while (playerIndex < 4);
}

