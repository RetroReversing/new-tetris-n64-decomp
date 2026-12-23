#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_800B0890(f32 *result, f32 *left, f32 *right) {
    char *resultCursor;
    char *leftCursor;
    char *rightCursor;
    f32 sum;
    s16 rowCount;
    s16 columnCount;
    s16 termCount;

    resultCursor = result;
    leftCursor = left;
    rowCount = 3;
    do {
        rightCursor = right;
        columnCount = 3;
loop_2:
        sum = 0.0f;
        termCount = 3;
loop_3:
        termCount -= 1;
        sum += (*(f32 *)leftCursor * *(f32 *)rightCursor);
        leftCursor += 4;
        rightCursor += 0xC;
        if (termCount != 0) {
            goto loop_3;
        }
        *(f32 *)resultCursor = sum;
        columnCount -= 1;
        resultCursor += 4;
        leftCursor -= 0xC;
        rightCursor -= 0x20;
        if (columnCount != 0) {
            goto loop_2;
        }
        rowCount -= 1;
        leftCursor += 0xC;
    } while (rowCount != 0);
}
