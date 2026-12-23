#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 eepromOperationState;

/**
 * Sets the audio command state byte to 5. The argument is unused in the matched implementation.
 */
void func_800A0494(s32 command) {
    eepromOperationState = 5;
}

