#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct { char b[4]; } U4;
typedef struct { U4 a, b, c; } Block;
typedef struct { char pad[4]; Block blk; } Dst;

/**
 * Copies a four-byte piece display block into the destination, then clears the destination field at
 * byte offset 2.
 */
void func_80070820(Dst *destination, Block *source) {
    destination->blk = *source;
    *(s8 *)((char *)destination + 2) = 0;
}

