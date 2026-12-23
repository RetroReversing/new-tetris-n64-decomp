#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern u8 numberOfActivePlayers;
/**
 * Counts player records whose status byte is nonzero, using the current player count and records
 * referenced by the player table.
 */
s32 func_80051104(s32 playerTable)
{
  register u32 playerIndex;
  register s32 activeRecordCount;
  register u32 playerCount;

  playerCount = numberOfActivePlayers;
  activeRecordCount = 0;
  for (playerIndex = 0; playerIndex < playerCount; playerIndex++)
  {
    if (*((u8 *)((char *)(*((s32 **)((char *)((u32 *)playerTable + playerIndex) + 0xE12C))) + 2)))
    {
      activeRecordCount += 1;
    }
  }
  return activeRecordCount;
}

