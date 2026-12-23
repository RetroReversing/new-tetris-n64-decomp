#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/**
 * Stores the result value when FX allocation succeeds and returns zero.
 */
s32 func_800C0A64(s32 *resultPointer, s32 allocationStatus, s32 resultValue) {
    if (allocationStatus == 1) {
        *resultPointer = resultValue;
    }
    return 0;
}

