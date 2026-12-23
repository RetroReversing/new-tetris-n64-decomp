#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct {
    u8 unk_00[8];
    u8 unk_08[2];
    u8 unk_0A;
    u8 unk_0B;
    u32 unk_0C;
    u32 unk_10;
    u16 unk_14;
    u16 unk_16;
} S_func_800796C8_rec;

typedef struct {
    u8 unk_00[0x1704];
    S_func_800796C8_rec unk_1704[20];
} S_func_800796C8_arg1;

void func_800795D8(s32, void *, u32, s32);

/**
 * Inserts a resource into the first free slot in a 20 entry table. If all slots are occupied, it
 * shifts lower priority entries to make room for the new resource.
 */
void func_800796C8(s32 resourceType, S_func_800796C8_arg1 *resourceTable, u32 priority, s32 resourceId) {
    s32 slotIndex;
    s32 shiftIndex;
    s32 byteIndex;
    S_func_800796C8_rec *sourceEntry;
    S_func_800796C8_rec *destinationEntry;

    for (slotIndex = 0; slotIndex < 20; slotIndex++) {
        if (resourceTable->unk_1704[slotIndex].unk_0A == 0 && resourceTable->unk_1704[slotIndex].unk_0B == 0) {
            func_800795D8(resourceType, &resourceTable->unk_1704[slotIndex], priority, resourceId);
            break;
        }
    }
    if (slotIndex == 20) {
        for (slotIndex = 0; slotIndex < 20; slotIndex++) {
            if (resourceTable->unk_1704[slotIndex].unk_0C < priority) {
                for (shiftIndex = 18; shiftIndex >= slotIndex; shiftIndex--) {
                    sourceEntry = &resourceTable->unk_1704[shiftIndex];
                    destinationEntry = &resourceTable->unk_1704[shiftIndex + 1];
                    for (byteIndex = 0; byteIndex < 8; byteIndex++) {
                        destinationEntry->unk_00[byteIndex] = sourceEntry->unk_00[byteIndex];
                    }
                    destinationEntry->unk_0A = sourceEntry->unk_0A;
                    destinationEntry->unk_0B = sourceEntry->unk_0B;
                    destinationEntry->unk_0C = sourceEntry->unk_0C;
                    destinationEntry->unk_10 = sourceEntry->unk_10;
                    destinationEntry->unk_14 = sourceEntry->unk_14;
                    destinationEntry->unk_16 = sourceEntry->unk_16;
                }
                func_800795D8(resourceType, &resourceTable->unk_1704[slotIndex], priority, resourceId);
                return;
            }
        }
    }
}

