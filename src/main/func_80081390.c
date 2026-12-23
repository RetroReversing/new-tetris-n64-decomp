#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
/**
 * Copies a byte range while preserving the original data when source and destination overlap. It
 * copies forward or backward as needed and returns the destination address.
 */
u32 func_80081390(u32 destinationAddress, u32 sourceAddress, s32 byteCount) {
    u8 *destination = (u8 *)destinationAddress;
    u8 *source = (u8 *)sourceAddress;

    if (byteCount == 0 || destination == source) {
        return destinationAddress;
    }
    if ((u32)destination < (u32)source) {
        do {
            *destination++ = *source++;
            byteCount--;
        } while (byteCount != 0);
    } else {
        destination += byteCount;
        source += byteCount;
        do {
            *--destination = *--source;
            byteCount--;
        } while (byteCount != 0);
    }
    return destinationAddress;
}

