#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
void func_800AFE4C(f32 *floatMatrix, u32 *fixedMatrix) {
    s32 row, column;
    u32 packedHigh, packedLow;
    u32 *highWords, *lowWords;
    s32 fixedValue0, fixedValue1;
    f32 *output0, *output1;

    highWords = fixedMatrix;
    lowWords = fixedMatrix + 8;
    output0 = floatMatrix;
    output1 = floatMatrix + 2;
    for (row = 0; row < 4; row++) {
        for (column = 0; column < 2; column++) {
            packedHigh = (*highWords & 0xffff0000) | ((*lowWords >> 16) & 0xffff);
            packedLow = ((*(highWords++) << 16) & 0xffff0000) | (*(lowWords++) & 0xffff);
            fixedValue0 = *((s32 *)&packedHigh);
            fixedValue1 = *((s32 *)&packedLow);
            *output0 = (f32)fixedValue0 / 65536.0f;
            *output1 = (f32)fixedValue1 / 65536.0f;
            output0 += 2;
            output1 += 2;
        }
    }
}
