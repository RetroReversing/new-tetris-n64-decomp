#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/**
 * Calculates an Adler-32 checksum over a byte buffer, processing it in bounded chunks and returning
 * the two sums packed into one word. A null buffer returns 1.
 */
s32 func_80081044(u32 initialChecksum, u8 *data, u32 length) {
    u32 sumA;
    u32 sumB;
    u32 chunkLength;
    sumA = initialChecksum & 0xFFFF;
    sumB = (initialChecksum >> 0x10) & 0xFFFF;
    if (data == NULL) {
        return 1;
    }
    if (length != 0) {
        do {
            if (length < 0x15B0U) {
                chunkLength = length;
            } else {
                chunkLength = 0x15B0;
            }
            length -= chunkLength;
            if ((s32) chunkLength >= 0x10) {
                do {
                    sumA += data[0x0]; sumB += sumA;
                    sumA += data[0x1]; sumB += sumA;
                    sumA += data[0x2]; sumB += sumA;
                    sumA += data[0x3]; sumB += sumA;
                    sumA += data[0x4]; sumB += sumA;
                    sumA += data[0x5]; sumB += sumA;
                    sumA += data[0x6]; sumB += sumA;
                    sumA += data[0x7]; sumB += sumA;
                    sumA += data[0x8]; sumB += sumA;
                    sumA += data[0x9]; sumB += sumA;
                    sumA += data[0xA]; sumB += sumA;
                    sumA += data[0xB]; sumB += sumA;
                    sumA += data[0xC]; sumB += sumA;
                    sumA += data[0xD]; sumB += sumA;
                    sumA += data[0xE]; sumB += sumA;
                    sumA += data[0xF]; sumB += sumA;
                    chunkLength -= 0x10;
                    data += 0x10;
                } while ((s32) chunkLength >= 0x10);
            }
            if (chunkLength != 0) {
                do {
                    sumA += *data++;
                    sumB += sumA;
                } while ((s32) --chunkLength > 0);
            }
            sumA %= 65521U;
            sumB %= 65521U;
        } while (length != 0);
    }
    return (sumB << 0x10) | sumA;
}
