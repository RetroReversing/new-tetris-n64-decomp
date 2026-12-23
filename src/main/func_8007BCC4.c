#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
/**
 * Calculates a checksum from the packed bytes of a save record. Callers use the result while restoring
 * save data and updating the Wonder backdrop.
 */
s32 func_8007BCC4(u8 *recordBytes, u32 byteCount) {
    s32 checksum;
    u32 offset;
    checksum = 0;
    offset = 0;
    for (; offset < byteCount; offset += 4) {
        checksum += *(u8 *)(recordBytes + offset + 0) ^ 0x10;
        checksum -= *(u8 *)(recordBytes + offset + 2);
        checksum += *(u8 *)(recordBytes + offset + 1) ^ 0x20;
        checksum -= *(u8 *)(recordBytes + offset + 3) * 2;
    }
    return checksum;
}

