#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/**
 * Reads and returns the signal processor status register. The task yield check uses this hardware
 * value to determine SP state.
 */
s32 func_800C0040(void) {
    return *(s32 *)0xA4040010;
}

