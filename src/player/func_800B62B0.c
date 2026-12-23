#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
s32 memcpy();                                       /* extern */

/**
 * Copies byteCount bytes from source to destination and returns the address immediately after the
 * copied range.
 */
s32 func_800B62B0(s32 destination, s32 source, s32 byteCount) {
    volatile s32 scratch;
    return memcpy(destination, source, byteCount) + byteCount;
}

