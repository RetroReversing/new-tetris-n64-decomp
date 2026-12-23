#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* adapted from similar verified C in advancePlacementIndex (matched), with its names changed by decompdecomp */
/**
 * Advances the active effect destination slot stored at offset 56 and wraps it back to zero after the
 * second slot. The effect update routine uses this to alternate destinations.
 */
void func_800A989C(void *effectState) {
    u8 *destinationSlot = (u8 *)((s8 *)effectState + 56);
    *destinationSlot += 1;
    if (*destinationSlot == 2)
        *destinationSlot = 0;
}

