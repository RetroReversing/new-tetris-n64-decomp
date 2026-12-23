#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

s32 getAnimationListEntryValue(unsigned int);
s16 getPieceRecordValue(s32);

/**
 * Resolves each animation-list entry to its runtime address using the entry type and animation
 * metadata, then marks the list as initialized.
 */
void func_800A652C(void *model, void *animationList) {
    s32 entryCount;
    s32 resolvedAddress;
    s32 entryType;
    s32 entryIndex;
    s32 animationType;
    s32 resolvedValue, val2, val3;
    u8 *entry;

    if (animationList != NULL) {
        entryIndex = 0;
        if (!(M2C_FIELD(animationList, s32 *, 0x14) & 1)) {
            entryCount = M2C_FIELD(animationList, s32 *, 0x24);
            M2C_FIELD(animationList, M2C_UNK **, 0x20) = (void *) M2C_FIELD(model, M2C_UNK **, 8);
            M2C_FIELD(animationList, M2C_UNK **, 0x10) = model;
            entry = M2C_FIELD(animationList, M2C_UNK **, 0x28);
            if (entryCount > 0) {
                do {
                    resolvedAddress = getAnimationListEntryValue(M2C_FIELD(entry, u32 *, 0));
                    entryType = M2C_FIELD(entry, s32 *, 0xC);
                    switch (entryType) {
                    case 0:
                        animationType = getPieceRecordValue((s32) M2C_FIELD(entry, u32 *, 0));
                        switch (animationType) {
                        case 0: M2C_FIELD(entry, s32 *, 0x10) = (s32)(M2C_FIELD(entry, s32 *, 0x10) + resolvedAddress + 8); break;
                        case 1: M2C_FIELD(entry, s32 *, 0x10) = (s32)(M2C_FIELD(entry, s32 *, 0x10) + resolvedAddress + 8); break;
                        case 2: M2C_FIELD(entry, s32 *, 0x10) = (s32)(M2C_FIELD(entry, s32 *, 0x10) + resolvedAddress + 0x10); break;
                        case 3: M2C_FIELD(entry, s32 *, 0x10) = (s32)(M2C_FIELD(entry, s32 *, 0x10) + resolvedAddress + 0x10); break;
                        case 4: M2C_FIELD(entry, s32 *, 0x10) = (s32)(M2C_FIELD(entry, s32 *, 0x10) + resolvedAddress + 8); break;
                        case 5: M2C_FIELD(entry, s32 *, 0x10) = (s32)(M2C_FIELD(entry, s32 *, 0x10) + resolvedAddress + 0x10); break;
                        case 6: M2C_FIELD(entry, s32 *, 0x10) = (s32)(M2C_FIELD(entry, s32 *, 0x10) + resolvedAddress + 0x20); break;
                        }
                        M2C_FIELD(entry, u32 *, 0) = (u32) resolvedAddress;
                        break;
                    case 1:
                        resolvedValue = (M2C_FIELD(entry, s32 *, 0x10) << 6) + M2C_FIELD(M2C_FIELD(animationList, M2C_UNK **, 0x20), s32 *, 0x28);
                        M2C_FIELD(entry, s32 *, 0x10) = resolvedValue;
                        M2C_FIELD(entry, u32 *, 0) = (u32) resolvedValue;
                        break;
                    case 2:
                        M2C_FIELD(entry, s32 *, 0x10) = (M2C_FIELD(entry, s32 *, 0x10) * 20) + M2C_FIELD(resolvedAddress, s32 *, 0x2C) + 4;
                        M2C_FIELD(entry, u32 *, 0) = (u32) resolvedAddress;
                        break;
                    case 3:
                        M2C_FIELD(entry, s32 *, 0x10) = (M2C_FIELD(entry, s32 *, 0x10) * 8) + M2C_FIELD(M2C_FIELD(animationList, M2C_UNK **, 0x20), s32 *, 0x44);
                        M2C_FIELD(entry, u32 *, 0) = (u32) resolvedAddress;
                        break;
                    }
                    entryIndex += 1;
                    entry += 0x24;
                } while (entryIndex != entryCount);
            }
            M2C_FIELD(animationList, s32 *, 0x14) = (s32) (M2C_FIELD(animationList, s32 *, 0x14) | 1);
        }
    }
}

