#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void reportGameError(u8 *, void *);
extern s32 boardColumnCellPointers;

typedef struct {
    u8 a;
    u8 b;
    u8 c;
    u8 d;
} Cell;

/**
 * Checks a 4 by 4 board region for filled cells with at most four distinct piece types. Returns 0 for
 * an invalid or incomplete region, 2 when all cells match the requested unit type, and 1 when they do
 * not.
 */
s32 func_8006A4EC(s32 arg0, s32 arg1, u8 arg2) {
    register s32 i;
    register Cell **p;
    register Cell *cell;
    register s32 match;
    u8 sp[4];
    register u8 *q;
    register u8 type;

    if ((arg0 < 0) || (arg1 < 0) || (arg0 >= 7) || (arg1 >= 0x11)) {
        reportGameError("Multisquares_Test4x4byType()", "Bad x,y");
    }
    i = 4;
    q = sp;
    if (i > 0) {
        do {
            i -= 1;
            *q = 0;
            q += 1;
        } while (i > 0);
    }
    match = 1;
    p = (Cell **)((u8 *)boardColumnCellPointers + (arg0 + arg1 * 0xA) * 4 + 4);
    arg1 = 4;
loop_8:
    arg0 = 4;
loop_9:
    cell = *p;
    if (cell->a & 3) {
        return 0;
    }
    if (cell->d != 0xFF) {
        return 0;
    }
    if (cell->b != arg2) {
        match = 0;
    }
    type = cell->c;
    i = 0;
loop_16:
    if (sp[i] == 0) {
        sp[i] = type;
        goto block_21;
    }
    if (sp[i] != type) {
        i += 1;
        if (i == 4) {
            return 0;
        }
        goto loop_16;
    }
block_21:
    p += 1;
    arg0 -= 1;
    if (arg0 <= 0) {
        p += 6;
        arg1 -= 1;
        if (arg1 <= 0) {
            if (match != 0) {
                return 2;
            }
            return 1;
        }
        goto loop_8;
    }
    goto loop_9;
}

