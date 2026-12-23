#include "decompdecomp_sync_dfbe1a8dfe26ea8ffcb0.h"
#line 1 "func.c"
/**
 * Applies the overlay's load base to its internal pointers and to relocation entries marked as
 * addresses.
 */
void func_800AA678(S_func_800AA678_arg0 *overlay) {
    s32 *relocationTable;
    s32 remainingEntries;

    overlay->unk_1C = overlay->unk_1C + (s32)overlay + 0x10;
    overlay->unk_20 = overlay->unk_20 + (s32)overlay + 0x10;
    overlay->unk_2C = overlay->unk_2C + (s32)overlay + 0x10;
    relocationTable = (s32 *)overlay->unk_1C;
    remainingEntries = overlay->unk_14;
    for (; remainingEntries != 0; remainingEntries--) {
        *relocationTable++ = *relocationTable + (s32)overlay + 0x10;
    }
    if (*(S_func_800AA678_sub * volatile *)&overlay->unk_28 != NULL) {
        overlay->unk_28 = (S_func_800AA678_sub *)((s32)overlay->unk_28 + (s32)overlay + 0x10);
        overlay->unk_28->unk_04 = (void *)((s32)overlay->unk_28->unk_04 + (s32)overlay + 0x10);
        overlay->unk_28->entries = (S_func_800AA678_entry *)((s32)overlay->unk_28->entries + (s32)overlay + 0x10);
        remainingEntries = overlay->unk_28->count;
        relocationTable = (s32 *)overlay->unk_28->entries;
        if (remainingEntries != 0) {
            do {
                if (relocationTable[0] >= 2) {
                    relocationTable[1] = relocationTable[1] + (s32)overlay + 0x10;
                }
                remainingEntries -= 1;
                relocationTable += 2;
            } while (remainingEntries != 0);
        }
    }
}
