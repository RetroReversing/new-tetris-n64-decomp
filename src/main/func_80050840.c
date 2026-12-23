#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern void clearPieceGroupMarker(void *, s32);

/**
 * Decrements a piece group's reference count and clears the group marker when the count reaches zero.
 */
void func_80050840(s32 *groupState, s32 groupIndex) {
    register u8 *referenceCount;
    referenceCount = (u8 *)(*groupState + groupIndex);
    *referenceCount -= 1;
    if (*referenceCount == 0) {
        clearPieceGroupMarker(groupState, groupIndex);
    }
}

