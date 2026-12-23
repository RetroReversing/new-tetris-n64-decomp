#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
/**
 * Compares two byte sequences and returns the first byte difference, or zero when the requested length
 * matches.
 */
s32 func_800812C4(u8 *leftBytes, u8 *rightBytes, s32 length) {
    u8 *left = leftBytes;
    u8 *right = rightBytes;
    s32 difference;
    while (length != 0) {
        difference = *left - *right;
        if (difference != 0) {
            return difference;
        }
        left++;
        right++;
        length--;
    }
    return 0;
}

