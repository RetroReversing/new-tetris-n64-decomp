#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern s32 eepromBufferSize;

/**
 * Counts the set bits in the EEPROM status byte at the requested offset. Returns the number of set
 * bits.
 */
u8 func_8007A564(s32 statusOffset) {
    u8 statusByte;
    s32 bitIndex;
    u8 setBitCount;

    statusByte = *(u8 *)((s8 *)(eepromBufferSize + statusOffset) - 1);
    setBitCount = 0;
    bitIndex = 0;
    do {
        if (statusByte & (1 << bitIndex)) {
            setBitCount += 1;
        }
    } while (++bitIndex < 0x20);
    return setBitCount;
}

