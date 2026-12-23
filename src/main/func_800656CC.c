#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct { char b[4]; } U4;
typedef struct { U4 a, b, c; } Block;
typedef struct { char pad[2]; Block blk; } Dst;

/** Copies a piece animation block into the destination object's animation data. */
void func_800656CC(Dst *destination, Block *animationBlock) {
    destination->blk = *animationBlock;
}
