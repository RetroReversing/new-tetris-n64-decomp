#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
u32 encodeLz77Block(s32, u32, void *, s32 *, s32);    /* extern */

typedef union {
    u32 w;
    struct { u8 b0, b1, b2, b3; } b;
} U32B;

/**
 * Compresses an input block using the game's LZ format, writing encoded bytes and the output size. It
 * delegates match discovery to encodeLz77Block and appends the stream terminator.
 */
s32 func_800825B0(s32 inputAddress, u32 inputSize, u8 *output, s32 *outputSize, s32 dictionary) {
    u8 *outputCursor;
    U32B matchLength;
    u8 *matchSource;
    u32 encodedLength;

    outputCursor = output;
    if (inputSize < 0xEU) {
        matchLength.w = inputSize;
    } else {
        matchLength.w = encodeLz77Block(inputAddress, inputSize, outputCursor, outputSize, dictionary);
        outputCursor += *outputSize;
    }
    if (matchLength.w != 0) {
        matchSource = (u8 *) ((inputAddress + inputSize) - matchLength.w);
        if ((outputCursor == output) && (matchLength.w < 0xEFU)) {
            *outputCursor++ = (u8) (matchLength.w + 0x11);
        } else if (matchLength.w < 4U) {
            outputCursor[-2] |= matchLength.b.b3;
        } else if (matchLength.w < 0x13U) {
            *outputCursor++ = (u8) (matchLength.w - 3);
        } else {
            encodedLength = matchLength.w - 0x12;
            *outputCursor++ = 0;
            while (encodedLength >= 0x100U) {
                encodedLength -= 0xFF;
                *outputCursor++ = 0;
            }
            *outputCursor++ = (u8) encodedLength;
        }
        do {
            *outputCursor++ = *matchSource++;
        } while (--matchLength.w != 0);
    }
    *outputCursor++ = 0x11;
    *outputCursor++ = 0;
    *outputCursor++ = 0;
    *outputSize = outputCursor - output;
    return 0;
}

