#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/**
 * Stores six signed per frame coordinate steps from the current piece state toward a target state,
 * along with the frame count.
 */
void func_80070860(void *motion, void *targetCoordinates, int frameCount)
{
  *((s16 *) (((char *) motion) + 0x10)) = (s16) (((s32) ((*((s16 *) (((char *) targetCoordinates) + 0))) - (*((s16 *) (((char *) motion) + 4))))) / frameCount);
  *((s16 *) (((char *) motion) + 0x12)) = (s16) (((s32) ((*((s16 *) (((char *) targetCoordinates) + 2))) - (*((s16 *) (((char *) motion) + 6))))) / frameCount);
  *((s16 *) (((char *) motion) + 0x14)) = (s16) (((s32) ((*((s16 *) (((char *) targetCoordinates) + 4))) - (*((s16 *) (((char *) motion) + 8))))) / frameCount);
  *((s16 *) (((char *) motion) + 0x16)) = (s16) (((s32) ((*((s16 *) (((char *) targetCoordinates) + 6))) - (*((s16 *) (((char *) motion) + 0xA))))) / frameCount);
  *((s16 *) (((char *) motion) + 0x18)) = (s16) (((s32) ((*((s16 *) (((char *) targetCoordinates) + 8))) - (*((s16 *) (((char *) motion) + 0xC))))) / frameCount);
  *((s16 *) (((char *) motion) + 0x1A)) = (s16) (((s32) ((*((s16 *) (((char *) targetCoordinates) + 0xA))) - (*((s16 *) (((char *) motion) + 0xE))))) / frameCount);
  *((s8 *) (((char *) motion) + 2)) = frameCount;
}

