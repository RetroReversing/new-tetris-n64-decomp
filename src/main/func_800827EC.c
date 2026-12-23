#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/**
 * Expands an LZO-style compressed stream into the output buffer and reports its decoded size and
 * whether the input ended exactly at the stream boundary.
 */
s32 func_800827EC(u8 *input, s32 inputSize, u8 *output, s32 *outputSize, s32 outputCapacity) {
    register u8 *outputPos;
    register u8 *inputPos;
    register u32 matchLength;
    register u8 *backReference;
    u8 *inputEnd = input + inputSize;

    *outputSize = 0;
    outputPos = output;
    inputPos = input;
    if (*inputPos > 17) {
        matchLength = *inputPos++ - 17;
        if (matchLength < 4) goto match_next;
        do *outputPos++ = *inputPos++; while (--matchLength > 0);
        goto first_literal_run;
    }
    while (1) {
        matchLength = *inputPos++;
        if (matchLength >= 16) goto match;
        if (matchLength == 0) {
            while (*inputPos == 0) {
                matchLength += 255;
                inputPos++;
            }
            matchLength += 15 + *inputPos++;
        }
        *outputPos++ = *inputPos++; *outputPos++ = *inputPos++; *outputPos++ = *inputPos++;
        do *outputPos++ = *inputPos++; while (--matchLength > 0);
first_literal_run:
        matchLength = *inputPos++;
        if (matchLength >= 16) goto match;
        backReference = outputPos - 0x801;
        backReference -= matchLength >> 2;
        backReference -= *inputPos++ << 2;
        *outputPos++ = *backReference++; *outputPos++ = *backReference++; *outputPos++ = *backReference;
        goto match_done;
        while (1) {
match:
            if (matchLength >= 64) {
                backReference = outputPos - 1;
                backReference -= (matchLength >> 2) & 7;
                backReference -= *inputPos++ << 3;
                matchLength = (matchLength >> 5) - 1;
            } else if (matchLength >= 32) {
                matchLength &= 31;
                if (matchLength == 0) {
                    while (*inputPos == 0) {
                        matchLength += 255;
                        inputPos++;
                    }
                    matchLength += 31 + *inputPos++;
                }
                backReference = outputPos - 1;
                backReference -= (inputPos[0] >> 2) + (inputPos[1] << 6);
                inputPos += 2;
            } else if (matchLength >= 16) {
                backReference = outputPos;
                backReference -= (matchLength & 8) << 11;
                matchLength &= 7;
                if (matchLength == 0) {
                    while (*inputPos == 0) {
                        matchLength += 255;
                        inputPos++;
                    }
                    matchLength += 7 + *inputPos++;
                }
                backReference -= (inputPos[0] >> 2) + (inputPos[1] << 6);
                inputPos += 2;
                if (backReference == outputPos) goto eof_found;
                backReference -= 0x4000;
            } else {
                backReference = outputPos - 1;
                backReference -= matchLength >> 2;
                backReference -= *inputPos++ << 2;
                *outputPos++ = *backReference++; *outputPos++ = *backReference;
                goto match_done;
            }
            *outputPos++ = *backReference++; *outputPos++ = *backReference++;
            do *outputPos++ = *backReference++; while (--matchLength > 0);
match_done:
            matchLength = inputPos[-2] & 3;
            if (matchLength == 0) break;
match_next:
            do *outputPos++ = *inputPos++; while (--matchLength > 0);
            matchLength = *inputPos++;
        }
    }
eof_found:
    *outputSize = outputPos - output;
    return (inputPos == inputEnd ? 0 : (inputPos < inputEnd ? -8 : -4));
}

