#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
/**
 * Counts bytes from the start of a string up to the first matching stop byte or the terminating zero
 * byte.
 */
s32 func_80080AB8(u8 *text, u8 stopByte) {
    register s32 byteCount;
    byteCount = 0;
    if ((*text != stopByte) && (*text != 0)) {
        for (;;) {
            text += 1;
            byteCount += 1;
            if (stopByte != *text) {
                if (*text != 0) continue;
            }
            break;
        }
    }
    return byteCount;
}

