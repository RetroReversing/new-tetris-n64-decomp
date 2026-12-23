#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/**
 * Stores a signed cell value at the requested offset in a landfill row.
 */
void func_80073178(void *landfillRow, u8 cellIndex, u8 value) {
    (*(s8 *)((s8 *)landfillRow + cellIndex + 1)) = (s8) (value);
}

