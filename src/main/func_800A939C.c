#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
typedef struct { s16 state; u64 p; u64 q; } Slot_9758;
typedef struct Obj_9758 { s32 id; u8 idx1; u8 idx2; Slot_9758 a[2]; u8 idx3; u8 idx4; Slot_9758 b[2]; u8 c70; u8 c71; u8 c72; struct Obj_9758 *next; } Obj_9758;
void *allocateScrollerAssetBuffer(s32);
extern Obj_9758 *activeEffectList;
extern Obj_9758 *D_800D7AF4;
/**
 * Allocates and initializes a scroller asset entry, then appends it to the global entry list. The two
 * per-entry slot arrays and their indices start cleared.
 */
Obj_9758 *func_800A939C(s32 assetId, u8 assetType, u8 assetFlags, u8 assetIndex) {
    Obj_9758 *entry;
    s32 slot;

    entry = allocateScrollerAssetBuffer(sizeof(Obj_9758));
    entry->id = assetId;
    for (slot = 0; slot < 2; slot++) {
        entry->a[slot].state = 0;
        entry->a[slot].p = 0;
        entry->a[slot].q = 0;
        entry->b[slot].state = 0;
        entry->b[slot].p = 0;
        entry->b[slot].q = 0;
    }
    entry->idx1 = 0;
    entry->idx2 = 0;
    entry->idx3 = 0;
    entry->idx4 = 0;
    entry->c70 = assetType;
    entry->c71 = assetFlags;
    entry->c72 = assetIndex;
    if (activeEffectList == NULL) {
        activeEffectList = entry;
        D_800D7AF4 = entry;
    } else {
        D_800D7AF4->next = entry;
        D_800D7AF4 = entry;
    }
    D_800D7AF4->next = NULL;
    return entry;
}

