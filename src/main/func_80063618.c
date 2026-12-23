#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
extern char screenBoundsBottomLeft[];
extern char screenBoundsBottomRight[];

void func_80063618(s16 arg0) {
    *(u16 *)(screenBoundsBottomLeft + (arg0 * 2)) = 0x64;
    *(u16 *)(screenBoundsBottomRight + (arg0 * 2)) = 0x64;
}

