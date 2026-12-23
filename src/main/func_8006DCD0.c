#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 isGarbageRowSettled(s32);

/**
 * Scans garbage rows from index zero and returns the first settled row, or 19 if none has settled.
 */
s32 func_8006DCD0(void) {
    register s32 row = 0;

    do {
        if (isGarbageRowSettled(row) != 0) {
            return row;
        }
        row++;
    } while (row < 0x13);
    return 0x13;
}

