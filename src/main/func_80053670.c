#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 *gameSessionStatus;

/**
 * Stores the current game session status in its shared status byte.
 */
void func_80053670(u8 status) {
    *gameSessionStatus = status;
}

