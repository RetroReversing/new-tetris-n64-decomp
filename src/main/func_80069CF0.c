#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern void **boardColumnCellPointers;

/**
 * Scans one board row for the garbage opening marker and returns zero when it finds one, or one when
 * the full row has no opening.
 */
s32 func_80069CF0(s32 unused, s32 rowIndex, s32 columnIndex, void **cell) {
    volatile u16 pad;
    cell = boardColumnCellPointers + 1 + (rowIndex * 0xA);
    for (columnIndex = 0; columnIndex < 0xA; columnIndex++) {
        if (*(u8 *)((u8 *)*cell + 1) == 7) {
            return 0;
        }
        cell += 1;
    }
    return 1;
}

