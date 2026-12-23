#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_800DB340;

/**
 * Returns the active video interface context pointer. The VI manager uses it to read retrace settings
 * and send retrace notifications.
 */
s32 func_800BFD30(void) {
    return D_800DB340;
}

