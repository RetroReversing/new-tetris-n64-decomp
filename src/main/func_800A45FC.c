#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/**
 * Sets bit 5 in a controller status word to record the ready state.
 */
void func_800A45FC(s32 *statusFlags) {
    *statusFlags |= 0x20;
}

