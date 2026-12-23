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
void func_80047064(void)
{
  register u8 *temp_s0 = D_800CFB5C;
  void *sp40;
  void *sp3C;
  void *sp38;
  if (temp_s0 != NULL)
  {
    updatePlayerSceneRendering(D_801290D0);
    beginDisplayListBatch(&gDisplayListHead);
    sp40 = gDisplayListHead;
    gDisplayListHead += 8;
    *((s32 *) (((char *) sp40) + 0)) = 0xE7000000;
    *((s32 *) (((char *) sp40) + 4)) = 0;
    sp3C = gDisplayListHead;
    gDisplayListHead += 8;
    *((s32 *) (((char *) sp3C) + 0)) = (s32) (((D_800CFD50 - 1) & 0xFFF) | 0xFF100000);
    *((s32 *) (((char *) sp3C) + 4)) = (s32) (D_801291DC + 0x80000000);
    func_80057460(&gDisplayListHead, D_800E1F80, D_800E1F84, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF);
    sp38 = gDisplayListHead;
    gDisplayListHead += 8;
    *((s32 *) (((char *) sp38) + 0)) = (s32) (((D_800CFD50 - 1) & 0xFFF) | 0xFF100000);
    *((s32 **) (((char *) sp38) + 4)) = (void *) ((gEndScrollerPlayerIndex * 0x3A980) + 0x80000000 + D_8038AD00);
    finishDisplayListBatch(&gDisplayListHead);
  }
}
