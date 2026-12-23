#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
void refreshPieceSpinVelocity(void *, s8);
void updatePieceColumnMotion(void *, s32);

/**
 * Advances the active piece lock animation by the elapsed frames, updates its stage at each six frame
 * boundary, and stops it when the final stage is reached.
 */
void func_8006B7B4(void *animationState, s32 elapsedFrames)
{
    if ((*((u8 *) (((s8 *) animationState) + 4))) != 0)
    {
        do { } while (0);
        if ((elapsedFrames + 1) <= ((s32) (*((u8 *) (((s8 *) animationState) + 6)))))
        {
            *((u8 *) (((s8 *) animationState) + 6)) = (u8) ((*((u8 *) (((s8 *) animationState) + 6))) - elapsedFrames);
            return;
        }
        *((u8 *) (((s8 *) animationState) + 6)) = (u8) (((*((u8 *) (((s8 *) animationState) + 6))) - elapsedFrames) + 6);
        *((s8 *) (((s8 *) animationState) + 2)) = (s8) ((*((s8 *) (((s8 *) animationState) + 2))) + 1);
        if ((*((s8 *) (((s8 *) animationState) + 2))) == 0x16)
        {
            *((u8 *) (((s8 *) animationState) + 4)) = 0U;
            return;
        }
        if ((*((s8 *) (((s8 *) animationState) + 2))) < 0x14)
        {
            refreshPieceSpinVelocity(animationState, *((s8 *) (((s8 *) animationState) + 2)));
        }
        do { } while (0);
        if (((*((s8 *) (((s8 *) animationState) + 2))) - 2) >= ((*((u8 *) (((s8 *) animationState) + 8)))))
        {
            updatePieceColumnMotion(animationState, (*((s8 *) (((s8 *) animationState) + 2))) - 2);
        }
    }
}

