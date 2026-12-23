#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
void func_80073170(s32);
void releaseHeapBlock(s32);

/**
 * Calls the landfill entry destructor for every 12-byte entry, then releases the array's heap block.
 */
void func_80073AC4(u8 *landfill) {
    register s32 entryIndex;
    entryIndex = 0;
    if (entryIndex < *(u8 *)(landfill + 4)) {
        do {
            func_80073170(*(s32 *)(landfill + 0) + entryIndex * 0xC);
            entryIndex += 1;
        } while (entryIndex < *(u8 *)(landfill + 4));
    }
    releaseHeapBlock(*(s32 *)(landfill + 0));
}

