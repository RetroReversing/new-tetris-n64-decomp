extern void *gAiPlacementData;
extern s8 wonderPauseMenuTextBuffers[];
extern s32 D_8011F210;
void func_8004370C(void)
{
  if ((((s32) gAiPlacementData) != ((s32) NULL)) && (((s32) (((*((u8 *) (((s8 *) gAiPlacementData) + 0))) * 0xB8) + wonderPauseMenuTextBuffers)) == ((s32) D_8011F210)))
  {
 if (1) { } if (1) { } if (1) { }
    *((s8 *) (((s8 *) gAiPlacementData) + 4)) = 1;
  }
}
