#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 nextRandomValue(void);
extern u16 gEndScrollerPlayerIndex;

/**
 * Selects the active player's end scroller row and fills its interior cells with random values.
 */
void func_80074E3C(u8 *scroller) {
    register u8 *rowData;
    register s32 cellsRemaining;

    rowData = *(u8 **)((s8 *)scroller + (gEndScrollerPlayerIndex ^ 1) * 4 + 0xC);
    rowData += scroller[0x14] * (scroller[0x15] - 1);
    rowData += 1;
    cellsRemaining = scroller[0x14] - 2;
    for (; cellsRemaining > 0; rowData++, cellsRemaining--) {
        rowData[0] = nextRandomValue() & 0xFF;
    }
}

