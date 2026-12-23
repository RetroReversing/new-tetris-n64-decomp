#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
/**
 * Copies a fixed number of bytes from source to destination and returns the original destination. It
 * skips the loop when the count is zero or both pointers are equal.
 */
u8 *func_80081328(u8 *destination, u8 *source, s32 byteCount) {
    u8 *writeCursor = destination;
    u8 *readCursor = source;
    if (byteCount == 0 || writeCursor == readCursor)
        return destination;
    do {
        *writeCursor++ = *readCursor++;
        byteCount--;
    } while (byteCount != 0);
    return destination;
}

