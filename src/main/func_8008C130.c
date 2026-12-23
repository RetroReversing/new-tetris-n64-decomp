#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
typedef struct {
    u8 m0;
    u8 m1;
    u8 m2;
    u8 m3;
} Rec_func_8008C130_arg0;

/**
 * Combines four bytes from a big-endian audio stream header into one 32-bit word for
 * readAudioStreamHeader.
 */
s32 func_8008C130(void *bytes) {
    return ((((Rec_func_8008C130_arg0 *) bytes)->m0) << 0x18) + ((((Rec_func_8008C130_arg0 *) bytes)->m3) + ((((Rec_func_8008C130_arg0 *) bytes)->m2) << 8) + ((((Rec_func_8008C130_arg0 *) bytes)->m1) << 0x10));
}

