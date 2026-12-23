#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/**
 * Stores the current garbage row count through the supplied pointer. Board clearing and garbage
 * insertion routines use it to update that count.
 */
void func_80053F40(s32 *garbageRowCount, s32 rowCount) {
    *garbageRowCount = rowCount;
}

