#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern s32 eepromBufferSize;

/**
 * Returns the lowest clear bit index in the EEPROM buffer's occupancy byte. Returns -1 if all 32
 * checked positions are occupied.
 */
s8 func_8007A4A0(s32 bufferIndex) {
    u8 occupiedBits;
    s32 bitIndex;

    occupiedBits = (*(u8 *)((s8 *)(eepromBufferSize + bufferIndex) + (-1)));
    bitIndex = 0;
loop_1:
    if (!(occupiedBits & (1 << bitIndex))) {
        return bitIndex;
    }
    bitIndex = (bitIndex + 1);
    if (bitIndex >= 0x20) {
        return -1;
    }
    goto loop_1;
}

