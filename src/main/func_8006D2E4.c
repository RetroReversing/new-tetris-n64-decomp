#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct { s16 a, b; } H4;
/**
 * Scales the piece's center coordinate into two related offsets and stores them in the output pair.
 */
void *func_8006D2E4(void *offset, void *piece) {
    H4 tmp;
    tmp.a = *(s16 *)((s8 *)piece + 4) * 0xA;
    tmp.b = *(s16 *)((s8 *)piece + 4) * 0x14;
    *(H4 *)offset = tmp;
    return offset;
}

