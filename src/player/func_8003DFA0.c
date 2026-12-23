#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
s32 allocateScrollerAssetBuffer(s32);
extern s8 *aiScrollerAssetBuffer;
/**
 * Allocates the AI scroller asset buffer and clears its first two bytes. The allocator reserves the
 * larger asset region used during AI player setup.
 */
void func_8003DFA0(void) {
    register s32 byteIndex;
    aiScrollerAssetBuffer = allocateScrollerAssetBuffer(0x962);
    for (byteIndex = 0; byteIndex < 2; byteIndex = (byteIndex + 1) & 0xFF) aiScrollerAssetBuffer[byteIndex] = 0;
}
