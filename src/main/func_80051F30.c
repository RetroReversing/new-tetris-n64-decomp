#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
s32 func_8004A5A0(s32 *, s32 *, s32);
s32 selectPlayerGameState(u32);
s32 func_8005061C(u32);
s32 renderPlayerScene(s32);
s32 func_800636C0();
s32 func_8006CF08(s32 *, s32 *);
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
    func_8004A5A0("oops", "game.c", 0x352);
  }
  if (arg0[0] != 1) {
    func_800636C0();
    playerLandfillRenderStates = arg0 + 0xE0E8;
    renderLandfillMode();
    func_8006CF08("BEFORE", "TETBREND");
    for (var_s0 = 0; var_s0 < arg0[5]; var_s0++) {
      func_8006CF08("BEFORE", "GSETGP");
      selectPlayerGameState(var_s0);
      func_8006CF08("BEFORE", "PSETGP");
      func_8005061C(var_s0);
      func_8006CF08("BEFORE", "TRENDER");
      renderPlayerScene(*(s32 *)(arg0 + 0xE12C + var_s0 * 4));
    }
    func_8006CF08("BEFORE", "TAREND");
    func_8006CF08("BEFORE", "TAFTEREND");
  }
}

