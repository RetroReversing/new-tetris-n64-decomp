#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern u8 numberOfActivePlayers;
extern s32 *playerLandfillRenderStates;
/**
 * Counts active players whose landfill render state is nonzero. The count is kept in a local here and
 * is not returned.
 */
void func_8007232C(void)
{
  register s32 var_a0;
  register s32 playerIndex;
  register s32 playersWithLandfillState;
  s32 sp0;

  var_a0 = (s32) playerLandfillRenderStates;
  playerIndex = 0;
  playersWithLandfillState = 0;
  while (playerIndex < numberOfActivePlayers) {
    if ((*(u8 *)((u8 *)*playerLandfillRenderStates + playerIndex * 0x24)) != 0) {
      playersWithLandfillState++;
    }
    playerIndex++;
  }
}

