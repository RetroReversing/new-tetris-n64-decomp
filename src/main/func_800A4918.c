#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/**
 * Clears the 0x100 status bit in a controller status word. The caller supplies the word to update.
 */
void func_800A4918(s32 *statusFlags) {
    *statusFlags &= ~0x100;
}

