#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
typedef struct {
    u8 m0;
    u8 m1;
} Rec_func_8008C0E0_arg0;

/**
 * Combines two bytes as a signed 16-bit big-endian value. Audio command decoders use it to read signed
 * parameters.
 */
s32 func_8008C0E0(void *bytes) {
    return (s32) (s16) (((((Rec_func_8008C0E0_arg0 *) bytes)->m1) << 8) + (((Rec_func_8008C0E0_arg0 *) bytes)->m0));
}

