extern void *gAiPlacementData;
extern s8 wonderPauseMenuTextBuffers[];
extern s32 gAiPlacementTargetText;
/**
 * Marks the active AI placement entry when its preview text buffer matches the current target.
 */
void markAiPlacementForTrail(void)
{
  if ((((s32) gAiPlacementData) != ((s32) NULL)) && (((s32) (((*((u8 *) (((s8 *) gAiPlacementData) + 0))) * 0xB8) + wonderPauseMenuTextBuffers)) == ((s32) gAiPlacementTargetText)))
  {
 if (1) { } if (1) { } if (1) { }
    *((s8 *) (((s8 *) gAiPlacementData) + 4)) = 1;
  }
}
