#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
extern u32 aiPlacementTextBuffers;
/**
 * Sets byte 1 of the end scroller state when bit 15 is set in the placement text flags. It leaves the
 * state unchanged when that bit is clear.
 */
void func_8007FFB8(u8 *scrollerState) {
    register u32 placementTextFlags = *(u32 *)((u8 *)&aiPlacementTextBuffers + 0x24);
    if (placementTextFlags & 0x8000) {
        scrollerState[1] = 1;
    }
}

