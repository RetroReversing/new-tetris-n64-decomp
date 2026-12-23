#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/**
 * Sets bit 8 in a hall-of-fame-related flags word to mark the entry active.
 */
void func_800A4908(s32 *entryFlags) {
    *entryFlags |= 0x100;
}

