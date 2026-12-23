#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
s32 func_8008C104(AudioBigEndianWordBytes *bytes) {
    return (bytes->mostSignificantByte << 0x18) +
           (bytes->leastSignificantByte +
            (bytes->secondByte << 8) +
            (bytes->thirdByte << 0x10));
}
