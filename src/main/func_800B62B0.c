#include "common_local_source_12884903255.h"

/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
s32 memcpy();                                       /* extern */

s32 func_800B62B0(s32 arg0, s32 arg1, s32 arg2) {
    volatile s32 scratch;
    return memcpy(arg0, arg1, arg2) + arg2;
}
