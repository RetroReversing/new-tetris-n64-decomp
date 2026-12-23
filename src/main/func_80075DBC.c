#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/**
 * Shifts each of the 32 packed tetromino color bytes left by four bits.
 */
void func_80075DBC(u8 *colorBytes) {
    register u32 byteIndex;
    register u8 *currentByte;
    byteIndex = 0;
    currentByte = colorBytes;
    if (byteIndex < 0x20U) {
        do {
            byteIndex += 1;
            currentByte += 1;
            currentByte[-1] = currentByte[-1] << 4;
        } while (byteIndex < 0x20U);
    }
}

