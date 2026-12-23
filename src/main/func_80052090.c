#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
s32 freeWonderImageBuffer();
s32 deinitializeWonderImageBuffers();
s32 freeScrollerImageBuffer();
extern char gWonderImageBuffer[];

/**
 * Initializes two regions of the wonder image buffer, then performs the final graphics setup step.
 */
void func_80052090(void) {
    register char *imageBuffer;

    imageBuffer = gWonderImageBuffer;
    freeScrollerImageBuffer(imageBuffer + 0xE080);
    deinitializeWonderImageBuffers(imageBuffer + 0x80);
    freeWonderImageBuffer();
}

