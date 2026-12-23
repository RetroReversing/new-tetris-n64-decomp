void waitForAssetTransfers(void);
void loadScrollerImagePaletteMap(void *, s32);
void *allocateScrollerAssetBuffer(s32);
void reportGameError(u8 *, void *);
extern void *gHallOfFameMenuState;
extern u8 D_800E1F6E;
extern u8 D_800E1F6F;
void func_80045BDC(s8 arg0)
{
  register u8 *temp_s0;
  waitForAssetTransfers();
  gHallOfFameMenuState = allocateScrollerAssetBuffer(0xFC);
  temp_s0 = gHallOfFameMenuState;
  if (temp_s0 == NULL)
  {
    reportGameError("Not enough memory", "for WonderAnim");
  }
  *(s32 *)(temp_s0 + 8) = 0;
  loadScrollerImagePaletteMap(temp_s0 + 0xC, 8);
  loadScrollerImagePaletteMap(temp_s0 + 0x84, 9);
  if (arg0 == -1)
  {
    *(s8 *)(temp_s0 + 0) = 0xE;
    *(s8 *)(temp_s0 + 1) = 0;
  }
  else
  {
    *(s8 *)(temp_s0 + 0) = 1;
    *(s8 *)(temp_s0 + 1) = arg0;
  }
  D_800E1F6E = 0xFF;
  D_800E1F6F = 0;
}
