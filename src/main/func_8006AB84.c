#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/**
 * Returns whether a piece ID is in the wonder-piece range, used by board and piece-motion logic.
 */
s32 func_8006AB84(u32 pieceId) {
    if (pieceId < 0x2CU) {
        return 1;
    }
    return 0;
}

