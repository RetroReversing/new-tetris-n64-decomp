#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
void refreshPieceSpinVelocity(void *, s8);
void updatePieceColumnMotion(void *, s32);

/**
 * Advances the falling piece animation by the requested distance, wrapping its row offset and
 * refreshing affected piece trails and motion.
 */
void func_8006B6B4(void *animation, s32 fallDistance)
{
    if ((*((u8 *) (((s8 *) animation) + 3))) != 0)
    {
        do { } while (0);
        if ((fallDistance + 1) <= ((s32) (*((u8 *) (((s8 *) animation) + 5)))))
        {
            *((u8 *) (((s8 *) animation) + 5)) = (u8) ((*((u8 *) (((s8 *) animation) + 5))) - fallDistance);
            return;
        }
        *((u8 *) (((s8 *) animation) + 5)) = (u8) (((*((u8 *) (((s8 *) animation) + 5))) - fallDistance) + 6);
        *((s8 *) (((s8 *) animation) + 1)) = (s8) ((*((s8 *) (((s8 *) animation) + 1))) - 1);
        if ((*((s8 *) (((s8 *) animation) + 1))) == -3)
        {
            *((u8 *) (((s8 *) animation) + 3)) = 0U;
            return;
        }
        if ((*((s8 *) (((s8 *) animation) + 1))) >= 0)
        {
            refreshPieceSpinVelocity(animation, *((s8 *) (((s8 *) animation) + 1)));
        }
        do { } while (0);
        if ((*((u8 *) (((s8 *) animation) + 7))) >= ((*((s8 *) (((s8 *) animation) + 1))) + 2))
        {
            updatePieceColumnMotion(animation, (*((s8 *) (((s8 *) animation) + 1))) + 2);
        }
    }
}

