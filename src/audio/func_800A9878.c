#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
/**
 * Advances the effect's source slot, wrapping it back to zero after the second slot.
 */
void func_800A9878(void *effect) {
    u8 *p = (u8 *)((s8 *)effect + 5);
    *p += 1;
    if (*p == 2)
        *p = 0;
}

