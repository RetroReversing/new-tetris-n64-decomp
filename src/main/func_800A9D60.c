#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 assetLoadingEnabled;

/**
 * Disables asset loading by clearing the global asset loading flag. Asset creation and uncached
 * loading callers use this to turn off loading.
 */
void func_800A9D60(void) {
    assetLoadingEnabled = 0;
}

