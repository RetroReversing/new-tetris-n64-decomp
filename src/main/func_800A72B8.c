#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
extern char gMatrixDebugHeader[];
extern char gMatrixDebugValueFormat[];
extern char gMatrixDebugRowBreak[];
void debugPrint();

void func_800A72B8(s32 (*matrix)[4], s32 unused) {
    s32 row, column;
    debugPrint(gMatrixDebugHeader);
    for (row = 0; row < 4; row++) {
        for (column = 0; column < 4; column++)
            debugPrint(gMatrixDebugValueFormat, matrix[row][column]);
        debugPrint(gMatrixDebugRowBreak);
    }
}
