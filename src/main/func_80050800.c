#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/**
 * Increments the byte stored at a board base pointer plus a byte offset.
 */
void func_80050800(register s32 *boardBase, s32 cellOffset) {
    register u8 *cellValue;

    cellValue = *boardBase + cellOffset;
    *cellValue += 1;
}

