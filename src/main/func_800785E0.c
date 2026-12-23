#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 releaseAllocationBlock(void *);

/**
 * Walks the circular allocation list and releases entries whose low type nibble is not reserved and
 * whose referenced player state is inactive.
 */
void func_800785E0(void *allocationList) {
    void *allocation;

    allocation = allocationList;
    do {
        if ((((*(u8 *)((s8 *)allocation + 0xB)) & 0xF) == 0xF) ||
            (((*(u8 *)((s8 *)allocation + 0xB)) & 0xF) == 0xE) ||
            (((*(u8 *)((s8 *)allocation + 0xB)) & 0xF) == 0xA) ||
            (((*(u8 *)((s8 *)allocation + 0xB)) & 0xF) == 9) ||
            (((*(u8 *)((s8 *)allocation + 0xB)) & 0xF) == 8)) {
        } else if ((*(u8 *)((s8 *)(*(s32 **)((s8 *)allocation + 0xC)) + 0xD0)) == 0) {
            releaseAllocationBlock(allocation);
        }
        allocation = (*(s32 **)((s8 *)allocation + 0x10));
    } while (allocation != allocationList);
}

