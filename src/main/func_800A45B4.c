#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/**
 * Sets bit 3 in a controller status word. The caller uses the bit to record a controller connection
 * state.
 */
void func_800A45B4(s32 *statusFlags) {
    *statusFlags |= 8;
}

