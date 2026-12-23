#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 eepromOperationState;

/**
 * Sets the EEPROM operation state to 2 so the controller routines can begin their operation.
 */
void func_800A0480(s32 arg0) {
    eepromOperationState = 2;
}

