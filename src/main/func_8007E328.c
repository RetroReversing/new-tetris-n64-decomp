#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct Block {
    void *m0;
    s32 m4;
    struct Block *m8;
    struct Block *mC;
} Block;

extern Block *assetHeapFreeList;

/**
 * Finds the block that owns an allocation, clears its allocation marker, and merges adjacent free
 * blocks in both directions. It updates neighboring links so the free list remains connected.
 */
void func_8007E328(void *allocation) {
    register Block *block = assetHeapFreeList;
    register Block *neighbor;

    if (block == NULL) goto end;
loop_1:
    if (block->m0 != allocation) goto advance;
    neighbor = block->mC;
    block->m0 = 0;
    if (neighbor != NULL) {
loop_3:
        if (neighbor->m0 != 0) goto backmerge;
        neighbor->m0 = 0;
        neighbor->m4 = neighbor->m4 + block->m4 + 0x10;
        neighbor->m8 = block->m8;
        if (neighbor->m8 != NULL) neighbor->m8->mC = neighbor;
        block = neighbor;
        neighbor = neighbor->mC;
        if (neighbor != NULL) goto loop_3;
    }
backmerge:
    neighbor = block->m8;
    if (neighbor != NULL) {
loop_8:
        if (neighbor->m0 != 0) goto end;
        neighbor->m0 = 0;
        block->m4 = block->m4 + neighbor->m4 + 0x10;
        block->m8 = neighbor->m8;
        if (block->m8 != NULL) block->m8->mC = block;
        block = neighbor;
        neighbor = neighbor->m8;
        if (neighbor == NULL) goto end;
        goto loop_8;
    }
    goto end;
advance:
    block = block->m8;
    if (block != NULL) goto loop_1;
end:
    return;
}

