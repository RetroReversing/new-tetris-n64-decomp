#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/**
 * Clears bit 6 in the Hall of Fame display command flags. The page display calls this helper to reset
 * the flag.
 */
void func_800A4630(s32 *commandFlags) {
    *commandFlags &= ~0x40;
}

