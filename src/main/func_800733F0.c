#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern u8 *gDisplayListHead;
extern u8 *D_8011EB2C[];
extern u8 numberOfActivePlayers;
/**
 * Builds the display list for the piece color swatches, setting render state and emitting one color
 * and texture rectangle per piece.
 */
void func_800733F0(s32 colorEntries)
{
  volatile s32 scratch;
  register u8 *displayList;
  u8 *pipeSyncCommand;
  u8 *cycleTypeCommand;
  u8 *combineModeCommand;
  u8 *renderModeCommand;
  register s32 pieceIndex;
  s16 tileWidth;
  s16 textureOriginS;
  u8 *environmentColorCommand;
  u8 *textureRectangleCommand;
  u8 *endTileLoadCommand;
  register u8 *pieceData;
  displayList = gDisplayListHead;
  pipeSyncCommand = displayList;
  *((s32 *) (((char *) pipeSyncCommand) + 0)) = 0xE7000000;
  *((s32 *) (((char *) pipeSyncCommand) + 4)) = 0;
  displayList += 8;
  cycleTypeCommand = displayList;
  *((s32 *) (((char *) cycleTypeCommand) + 0)) = 0xE3000A01;
  *((s32 *) (((char *) cycleTypeCommand) + 4)) = 0;
  displayList += 8;
  combineModeCommand = displayList;
  *((s32 *) (((char *) combineModeCommand) + 0)) = 0xE200001C;
  *((s32 *) (((char *) combineModeCommand) + 4)) = 0x504240;
  displayList += 8;
  renderModeCommand = displayList;
  *((s32 *) (((char *) renderModeCommand) + 0)) = 0xFCFFFFFF;
  *((s32 *) (((char *) renderModeCommand) + 4)) = 0xFFFDF6FB;
  displayList += 8;
  for (pieceIndex = 0; pieceIndex < ((s32) numberOfActivePlayers); pieceIndex++)
  {
    pieceData = D_8011EB2C[pieceIndex];
    textureOriginS = ((s16) (*((s16 *) (((char *) pieceData) + 0x6800)))) >> 2;
    environmentColorCommand = displayList;
    tileWidth = 0xE4;
    *((s32 *) (((char *) environmentColorCommand) + 0)) = 0xFA000000;
    *((s32 *) (((char *) environmentColorCommand) + 4)) = (s32) ((((((*((s16 *) (((char *) (colorEntries + (pieceIndex * 8))) + 6))) & 0xFF) << 0x18) | (((*((s16 *) (((char *) (colorEntries + (pieceIndex * 8))) + 8))) & 0xFF) << 0x10)) | (((*((s16 *) (((char *) (colorEntries + (pieceIndex * 8))) + 0xA))) & 0xFF) << 8)) | ((*((s16 *) (((char *) (((u8 *) colorEntries) + (pieceIndex * 8))) + 0xC))) & 0xFF));
    displayList += 8;
 do { textureRectangleCommand = displayList; *((s32 *) (((char *) textureRectangleCommand) + 0)) = (s32) (((((textureOriginS + 0x50) & 0x3FF) << 0xE) | 0xF6000000) | (((tileWidth + 2) & 0x3FF) * 4)); *((s32 *) (((char *) textureRectangleCommand) + 4)) = (s32) (((textureOriginS & 0x3FF) << 0xE) | ((tileWidth & 0x3FF) * 4)); displayList += 8; pieceData += 0x6750; } while (0);
  }

  endTileLoadCommand = displayList;
  *((s32 *) (((char *) endTileLoadCommand) + 0)) = 0xE7000000;
  *((s32 *) (((char *) endTileLoadCommand) + 4)) = 0;
  displayList += 8;
  gDisplayListHead = displayList;
}

