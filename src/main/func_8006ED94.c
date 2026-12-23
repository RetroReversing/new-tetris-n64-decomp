#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern void *gAiPieceAnimationState;
/**
 * Finds the next board cell render-state slot, marks it allocated, and returns its address. It
 * advances the pool's allocation count for board piece initialization.
 */
u8 *func_8006ED94(void)
{
    register u8 *poolState;
    register s32 slotIndex;
    register u8 *cellState;
    poolState = (u8 *)gAiPieceAnimationState;
    cellState = *(u8 **)poolState;
    slotIndex = 0;
    if ((*cellState != 0) && (slotIndex < (s32)*(poolState + 4))) {
        do {
            if ((*cellState ^ (cellState += 0x160, slotIndex++, 0)) == 0) break;
        } while (slotIndex < (s32)*(poolState + 4));
    }
    *(poolState + 5) = *(poolState + 5) + 1;
    *cellState = 1;
    return cellState;
}

