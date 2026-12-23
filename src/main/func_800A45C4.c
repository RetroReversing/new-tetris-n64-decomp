#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/**
 * Clears bit 3 in an audio command flags word. The change is applied directly to the supplied word.
 */
void func_800A45C4(s32 *commandFlags) {
    *commandFlags &= ~8;
}

