#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void startPieceSwapIndicatorAnimation(s32 arg0);

/**
 * Clears the piece swap transition flag and starts the indicator animation in the currently selected
 * animation buffer. updatePieceSwapAnimation calls this when the swap animation is updated.
 */
void func_800664C0(u8 *arg0) {
    *(s8 *)(arg0 + 0x1495) = 0;
    startPieceSwapIndicatorAnimation((s32) ((u8 (*)[0xA48]) arg0)[*(u8 *)(arg0 + 0x1494)]);
}

