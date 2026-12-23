s32 func_80057460();
s32 beginDisplayListBatch();
s32 finishDisplayListBatch();
s32 updatePlayerSceneRendering();
extern u8 *D_800CFB5C;
extern s32 D_800CFD50;
extern s32 D_800E1F80;
extern s32 D_800E1F84;
extern u16 gEndScrollerPlayerIndex;
extern u8 *gDisplayListHead;
extern char D_801290D0[];
extern s32 D_801291DC;
extern char D_8038AD00[];
/**
 * Draws the end scroller overlay when its scene data is available. It updates scene rendering, emits
 * display list commands for the overlay texture and image, then closes the display list batch.
 */
void renderEndScrollerOverlay(void)
{
  register u8 *scrollerData = D_800CFB5C;
  void *pipeSyncCommand;
  void *textureCommand;
  void *imageCommand;
  if (scrollerData != NULL)
  {
    updatePlayerSceneRendering(D_801290D0);
    beginDisplayListBatch(&gDisplayListHead);
    pipeSyncCommand = gDisplayListHead;
    gDisplayListHead += 8;
    *((s32 *) (((char *) pipeSyncCommand) + 0)) = 0xE7000000;
    *((s32 *) (((char *) pipeSyncCommand) + 4)) = 0;
    textureCommand = gDisplayListHead;
    gDisplayListHead += 8;
    *((s32 *) (((char *) textureCommand) + 0)) = (s32) (((D_800CFD50 - 1) & 0xFFF) | 0xFF100000);
    *((s32 *) (((char *) textureCommand) + 4)) = (s32) (D_801291DC + 0x80000000);
    func_80057460(&gDisplayListHead, D_800E1F80, D_800E1F84, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF);
    imageCommand = gDisplayListHead;
    gDisplayListHead += 8;
    *((s32 *) (((char *) imageCommand) + 0)) = (s32) (((D_800CFD50 - 1) & 0xFFF) | 0xFF100000);
    *((s32 **) (((char *) imageCommand) + 4)) = (void *) ((gEndScrollerPlayerIndex * 0x3A980) + 0x80000000 + D_8038AD00);
    finishDisplayListBatch(&gDisplayListHead);
  }
}
