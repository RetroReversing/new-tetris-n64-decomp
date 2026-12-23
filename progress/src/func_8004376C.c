extern u8 *gAiPlacementData;
extern s8 D_800E1F55;
extern s32 D_8011EB2C[];
extern u8 wonderPauseMenuTextBuffer[];
extern s32 D_8011F210;
void func_8004376C(void)
{
  if (gAiPlacementData != NULL)
  {
    if (((s32) D_8011F210) != ((s32) (((*gAiPlacementData * 0xB8) + wonderPauseMenuTextBuffer))))
    {
      D_800E1F55 = -1;
      return;
    }
    D_800E1F55 = *((u8 *) (((s8 *) (*((s32 **) (((s8 *) D_8011EB2C[*gAiPlacementData]) + 0x674C)))) + 0x15));
  }
}
