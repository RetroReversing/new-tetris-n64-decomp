#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
/**
 * Reserves a 0x60-byte stack scratch buffer and computes pointers to two subregions for scroller video
 * mode setup.
 */
void func_800756E0(void) {
    u8 scratchBuffer[0x60];
    void *commandBuffer;
    void *frameBuffer;

    commandBuffer = scratchBuffer + 8;
    frameBuffer = scratchBuffer + 0x14;
}

