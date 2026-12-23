#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
/**
 * Advances the placement state index at offset four and wraps it back to zero after the second slot.
 * Placement timing and update routines use this to alternate between two entries.
 */
void func_800A9854(void *placementState) {
    u8 *placementIndex = (u8 *)((s8 *)placementState + 4);
    *placementIndex += 1;
    if (*placementIndex == 2)
        *placementIndex = 0;
}

