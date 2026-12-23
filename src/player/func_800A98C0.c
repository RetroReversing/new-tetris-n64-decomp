#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* adapted from similar verified C in advancePlacementIndex (matched), with its names changed by decompdecomp */
/**
 * Advances the timeline's source slot, wrapping it back to zero after the second slot.
 */
void func_800A98C0(void *timeline) {
    u8 *p = (u8 *)((s8 *)timeline + 57);
    *p += 1;
    if (*p == 2)
        *p = 0;
}

