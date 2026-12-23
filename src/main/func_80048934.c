#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern u8 D_8038AD00[];
/**
 * Appends render state and player-specific texture commands for the Wonder Hall background to a
 * display list, then returns the next free command address.
 */
s32 func_80048934(u8 *displayList, s32 playerIndex)
{
  u8 *renderModeCommand;
  u8 *cycleTypeCommand;
  u8 *combineModeCommand;
  u8 *renderModeSetupCommand;
  u8 *textureImageCommand;
  u8 *tileSyncCommand;
  u8 *pipeSyncCommand;
  renderModeCommand = displayList;
  *((s32 *) renderModeCommand) = 0xE3000A01;
  *((s32 *) (renderModeCommand + 4)) = 0x300000;
  displayList += 8;
  cycleTypeCommand = displayList;
  *((s32 *) cycleTypeCommand) = 0xE200001C;
  *((s32 *) (cycleTypeCommand + 4)) = 0;
  displayList += 8;
  combineModeCommand = displayList;
  *((s32 *) combineModeCommand) = 0xED000000;
  *((s32 *) (combineModeCommand + 4)) = 0x63C4AC;
  displayList += 8;
  renderModeSetupCommand = displayList;
  *((s32 *) renderModeSetupCommand) = 0xF7000000;
  *((s32 *) (renderModeSetupCommand + 4)) = 0x10001;
  displayList += 8;
 textureImageCommand = displayList; *((s32 *) textureImageCommand) = 0xFF10018F; *((s32 **) (textureImageCommand + 4)) = (s32 *) (((240000 * playerIndex) + 0x80000000) + ((u32) D_8038AD00)); displayList += 8;
  tileSyncCommand = displayList;
  *((s32 *) tileSyncCommand) = 0xF663C4AC;
  *((s32 *) (tileSyncCommand + 4)) = 0;
  displayList += 8;
  pipeSyncCommand = displayList;
  *((s32 *) pipeSyncCommand) = 0xE7000000;
  *((s32 *) (pipeSyncCommand + 4)) = 0;
  displayList += 8;
  return (s32) displayList;
}

