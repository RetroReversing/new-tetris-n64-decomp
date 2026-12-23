#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 reportAssertionFailure(s32 *, s32 *, s32);
s32 selectPlayerGameState(u32);
s32 selectAiPlacementTargetText(u32);
s32 renderPlayerScene(s32);
s32 renderWonderGameScene();
s32 preserveRenderCallArguments(s32 *, s32 *);
s32 renderLandfillMode();
extern void *playerLandfillRenderStates;
/**
 * Runs the frame's global render setup, then prepares and renders each active player. It emits timing
 * markers around the game and player rendering stages.
 */
void func_80051F30(u8 *arg0)
{
  register u32 var_s0;
  if (arg0[2] == 0) {
    reportAssertionFailure("oops", "game.c", 0x352);
  }
  if (arg0[0] != 1) {
    renderWonderGameScene();
    playerLandfillRenderStates = arg0 + 0xE0E8;
    renderLandfillMode();
    preserveRenderCallArguments("BEFORE", "TETBREND");
    for (var_s0 = 0; var_s0 < arg0[5]; var_s0++) {
      preserveRenderCallArguments("BEFORE", "GSETGP");
      selectPlayerGameState(var_s0);
      preserveRenderCallArguments("BEFORE", "PSETGP");
      selectAiPlacementTargetText(var_s0);
      preserveRenderCallArguments("BEFORE", "TRENDER");
      renderPlayerScene(*(s32 *)(arg0 + 0xE12C + var_s0 * 4));
    }
    preserveRenderCallArguments("BEFORE", "TAREND");
    preserveRenderCallArguments("BEFORE", "TAFTEREND");
  }
}

