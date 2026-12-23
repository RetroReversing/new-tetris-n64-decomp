#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern char gWonderImageBuffer[];

/**
 * Copies a name entry into the selected player's record, including its associated settings when
 * present. If the source has no settings block, clears the destination block instead.
 */
void func_8007AB10(u8 playerIndex, u8 *sourceEntry) {
    s32 fieldIndex;
    u8 *destinationEntry;

    destinationEntry = (u8 *)(gWonderImageBuffer + 0xE13C + playerIndex * 0xD8);
    for (fieldIndex = 0; fieldIndex < 8; fieldIndex++) {
        destinationEntry[fieldIndex] = sourceEntry[fieldIndex];
    }
    destinationEntry[8] = 0;
    destinationEntry[9] = sourceEntry[9];
    destinationEntry[10] = sourceEntry[10];
    destinationEntry[0xD4] = sourceEntry[0xB];
    if (*(u8 **)(sourceEntry + 0xC) != NULL) {
        destinationEntry[0xB] = (*(u8 **)(sourceEntry + 0xC))[0xB];
        for (fieldIndex = 0; fieldIndex < 5; fieldIndex++) {
            *(s32 *)(destinationEntry + fieldIndex * 4 + 0xC) = *(s32 *)(*(u8 **)(sourceEntry + 0xC) + fieldIndex * 4 + 0xC);
            *(s32 *)(destinationEntry + fieldIndex * 4 + 0x20) = *(s32 *)(*(u8 **)(sourceEntry + 0xC) + fieldIndex * 4 + 0x20);
            *(s32 *)(destinationEntry + fieldIndex * 4 + 0x34) = *(s32 *)(*(u8 **)(sourceEntry + 0xC) + fieldIndex * 4 + 0x34);
            *(s32 *)(destinationEntry + fieldIndex * 4 + 0x48) = *(s32 *)(*(u8 **)(sourceEntry + 0xC) + fieldIndex * 4 + 0x48);
            *(s32 *)(destinationEntry + fieldIndex * 4 + 0x5C) = *(s32 *)(*(u8 **)(sourceEntry + 0xC) + fieldIndex * 4 + 0x5C);
            *(s32 *)(destinationEntry + fieldIndex * 4 + 0x70) = *(s32 *)(*(u8 **)(sourceEntry + 0xC) + fieldIndex * 4 + 0x70);
            *(s32 *)(destinationEntry + fieldIndex * 4 + 0x84) = *(s32 *)(*(u8 **)(sourceEntry + 0xC) + fieldIndex * 4 + 0x84);
            *(s32 *)(destinationEntry + fieldIndex * 4 + 0x98) = *(s32 *)(*(u8 **)(sourceEntry + 0xC) + fieldIndex * 4 + 0x98);
            *(s32 *)(destinationEntry + fieldIndex * 4 + 0xAC) = *(s32 *)(*(u8 **)(sourceEntry + 0xC) + fieldIndex * 4 + 0xAC);
        }
        *(u16 *)(destinationEntry + 0xC0) = *(u16 *)(*(u8 **)(sourceEntry + 0xC) + 0xC0);
        *(u16 *)(destinationEntry + 0xC2) = *(u16 *)(*(u8 **)(sourceEntry + 0xC) + 0xC2);
        *(s32 *)(destinationEntry + 0xC4) = *(s32 *)(*(u8 **)(sourceEntry + 0xC) + 0xC4);
        *(s32 *)(destinationEntry + 0xC8) = *(s32 *)(*(u8 **)(sourceEntry + 0xC) + 0xC8);
        *(s32 *)(destinationEntry + 0xCC) = *(s32 *)(*(u8 **)(sourceEntry + 0xC) + 0xCC);
        destinationEntry[0xD0] = 0;
        return;
    }
    destinationEntry[0xB] = 0;
    for (fieldIndex = 0; fieldIndex < 5; fieldIndex++) {
        *(s32 *)(destinationEntry + fieldIndex * 4 + 0xC) = 0;
        *(s32 *)(destinationEntry + fieldIndex * 4 + 0x20) = 0;
        *(s32 *)(destinationEntry + fieldIndex * 4 + 0x34) = 0;
        *(s32 *)(destinationEntry + fieldIndex * 4 + 0x48) = 0;
        *(s32 *)(destinationEntry + fieldIndex * 4 + 0x5C) = 0;
        *(s32 *)(destinationEntry + fieldIndex * 4 + 0x70) = 0;
        *(s32 *)(destinationEntry + fieldIndex * 4 + 0x84) = 0;
        *(s32 *)(destinationEntry + fieldIndex * 4 + 0x98) = 0;
        *(s32 *)(destinationEntry + fieldIndex * 4 + 0xAC) = 0;
    }
    *(u16 *)(destinationEntry + 0xC0) = 0;
    *(u16 *)(destinationEntry + 0xC2) = 0;
    *(s32 *)(destinationEntry + 0xC4) = 0;
    *(s32 *)(destinationEntry + 0xC8) = 0;
    *(s32 *)(destinationEntry + 0xCC) = 0;
    destinationEntry[0xD0] = 0;
}

