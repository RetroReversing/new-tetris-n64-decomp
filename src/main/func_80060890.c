#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 randomGeneratorState;

/**
 * Sets the shared random generator state to a caller supplied value. Callers use it to seed or restore
 * the random sequence.
 */
void func_80060890(s32 state) {
    randomGeneratorState = state;
}

