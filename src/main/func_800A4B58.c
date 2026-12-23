#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/**
 * Sets the controller transfer flag in a status word. The controller manager uses this flag when
 * sending a controller command.
 */
void func_800A4B58(s32 *controllerStatus) {
    *controllerStatus |= 0x4000;
}

