#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct { u8 a, b, c, d; } Bytes;
/**
 * Stores a piece type, orientation and placement flags in the AI placement record selected by the
 * record table. The final byte comes from recordBytes.
 */
void func_8003F720(s8 *recordTable, u8 pieceType, s8 orientation, u8 placementFlags, Bytes recordBytes) {
    register u8 *record;
    record = (u8 *)((u8 (*)[4])recordTable)[*recordTable];
    *(s8 *)(record + 1) = pieceType;
    *(s8 *)(record + 2) = orientation;
    *(s8 *)(record + 3) = placementFlags;
    record++;
    record[3] = recordBytes.d;
}

