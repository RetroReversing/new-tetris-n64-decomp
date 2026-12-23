#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
extern char screenBoundsBottomLeft[];
extern char screenBoundsBottomRight[];

/**
 * Sets both bottom screen-bound values for one player slot to 100. The index selects the corresponding
 * 16-bit entry in each bounds array.
 */
void func_80063618(s16 playerIndex) {
    *(u16 *)(screenBoundsBottomLeft + (playerIndex * 2)) = 0x64;
    *(u16 *)(screenBoundsBottomRight + (playerIndex * 2)) = 0x64;
}

