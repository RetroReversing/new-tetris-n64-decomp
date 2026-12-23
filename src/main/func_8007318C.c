#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void func_80073178(void *, u8, u8);

/**
 * Writes the supplied value into each of four row entries and stores it at the start of the row.
 */
void func_8007318C(u8 *row, u8 value) {
    register s32 column;

    column = 0;
    if (0 < 4) {
        while (column < 4) {
            func_80073178(row, column, value);
            column += 1;
        }
    }
    *row = value;
}

