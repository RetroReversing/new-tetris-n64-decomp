#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 eepromErrorCode;

/**
 * Returns the current EEPROM error code. Callers use this accessor to inspect EEPROM failures.
 */
s32 func_800A3AD8(void) {
    return eepromErrorCode;
}

