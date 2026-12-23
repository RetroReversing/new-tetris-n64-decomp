#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/**
 * Calculates a 16-bit checksum over a save record in four-byte groups. The caller uses it to validate
 * saved data.
 */
u16 func_8007BD48(u8 *recordBytes, u32 recordSize) {
    u16 checksum = 0;
    u32 offset;

    for (offset = 0; offset < recordSize; offset += 4) {
        checksum += (recordBytes[offset] ^ 0x10);
        checksum -= recordBytes[offset + 2];
        checksum += (recordBytes[offset + 1] ^ 0x20);
        checksum += (recordBytes[offset + 3] << 1);
    }
    return checksum;
}

