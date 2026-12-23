#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 isPlayerRecordEligible(s32, s32);
s32 countActivePlayerRecords(u8 *);
void updateFinishedPlayerRecord(u8 *, s32, s32);
s32 isGameOverConditionMet(u8 *);
void recordPlayerTopOutIfFinished(s32, u8);
void resetInactivePlayerRecords(u8 *);
void debugPrint(s32 *);
extern char D_800DCAD8[];

/** Updates active player records and enters game over when none remain. */
void func_80051464(u8 *volatile gameState)
{
  register u32 playerIndex;
  register u32 numberOfActivePlayers;
  register u8 *playerRecord;
  register s32 recordIndex;
  numberOfActivePlayers = *(gameState + 5);
  playerIndex = 0;
  while (playerIndex < numberOfActivePlayers)
  {
    playerRecord = (u8 *) *((s32 **) ((char *) gameState + (playerIndex << 2) + 0xE12C));
    if (playerRecord[2] != 0)
      recordPlayerTopOutIfFinished((s32) gameState, playerIndex);
    playerIndex++;
  }
  if (numberOfActivePlayers >= 2)
    resetInactivePlayerRecords(gameState);
  if (isGameOverConditionMet(gameState) != 0)
  {
    recordIndex = 0;
    while (recordIndex < (s32) *(gameState + 5))
    {
      if (((u8 *) *((s32 **) ((char *) gameState + (recordIndex << 2) + 0xE12C)))[2] != 0)
      {
        if (isPlayerRecordEligible((s32) gameState, recordIndex) != 0)
          updateFinishedPlayerRecord(gameState, recordIndex, 0);
        else
          updateFinishedPlayerRecord(gameState, recordIndex, 1);
      }
      recordIndex++;
    }
  }
  if (countActivePlayerRecords(gameState) == 0)
  {
    debugPrint(&D_800DCAD8);
    *(s8 *) (gameState + 0) = 1;
    *(s8 *) (gameState + 1) = 2;
  }
}
