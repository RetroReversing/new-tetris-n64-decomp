#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/**
 * Initializes an audio bank's identifier, state fields, and lookup tables used by sequence and stream
 * loading.
 */
void func_8008EFA0(s32 bankId, u8 *audioBank) {
    s16 tableIndex;
    s16 channelIndex;

    *(s32 *)(audioBank + 0x1004) = 0;
    *(s32 *)(audioBank + 0) = bankId;
    *(s32 *)(audioBank + 0x1008) = *(s32 *)(audioBank + 0x1004);

    tableIndex = 0;
    do {
        *(s8 *)(audioBank + tableIndex + 4) = (s8)tableIndex;
    } while (++tableIndex < 0x100);

    tableIndex = 0x100;
    do {
        *(s8 *)(audioBank + tableIndex + 4) = (s8)(0x1FF - tableIndex);
    } while (++tableIndex < 0x200);

    tableIndex = 0;
    do {
        channelIndex = 0;
        do {
            *(s8 *)((audioBank + ((tableIndex * 4) + channelIndex)) + 0x204) = (s8)tableIndex;
        } while (++channelIndex < 4);
    } while (++tableIndex < 0x100);

    tableIndex = 0x600;
    do {
        *(s8 *)(audioBank + tableIndex + 4) = (s8)(tableIndex & 0xFF);
    } while (++tableIndex < 0x1000);

    *(s8 *)(audioBank + 0x100C) = 0;
    *(s16 *)(audioBank + 0x100E) = 0;
}
