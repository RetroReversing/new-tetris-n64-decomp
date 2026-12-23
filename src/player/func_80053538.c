#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern void bzero(void *, s32);
extern char aiPlacementTextBuffers[];

/**
 * Clears the four wonder pause menu text buffers using their fixed 0xB8-byte stride.
 */
void func_80053538(void) {
    s16 bufferIndex;

    bufferIndex = 0;
    do {
        bzero(aiPlacementTextBuffers + bufferIndex * 0xB8, 0xB8);
    } while (++bufferIndex < 4);
}

