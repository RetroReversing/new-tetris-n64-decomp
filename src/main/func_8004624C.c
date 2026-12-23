#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/**
 * Returns the final entry index on a Hall of Fame page. Each page spans seven entries, and the
 * calculation selects the page's last slot.
 */
s32 func_8004624C(s8 pageIndex) {
  register s8 entryIndex;
    entryIndex = (s8) ((pageIndex * 7) + 6);
    return (s32) entryIndex;
}

