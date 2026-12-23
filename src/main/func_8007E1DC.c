#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct Block {
    void *m0;
    u32 m4;
    struct Block *m8;
    struct Block *mC;
} Block;

extern Block *assetHeapFreeList;
extern u8 *D_801201D4;

/**
 * Rounds the requested size up to 16 bytes, then takes a block from the tail of the heap list. It
 * returns the payload address, or NULL when the tail is already allocated or too small.
 */
void *func_8007E1DC(s32 size)
{
    u32 alignedSize;
    u32 blockSpan;
    Block *block;
    Block *tailBlock;

    block = assetHeapFreeList;
    alignedSize = (size + 0xF) & ~0xF;
    blockSpan = alignedSize + 0x10;
    if (block != NULL) {
        do {
            tailBlock = block;
            block = tailBlock->m8;
        } while (block != NULL);
    }
    if (tailBlock->m0 != NULL) return NULL;
    if (alignedSize > tailBlock->m4) return NULL;
    if (tailBlock->m4 == alignedSize) {
        tailBlock->m0 = (u8 *)tailBlock + 0x10;
        tailBlock->m8 = NULL;
        return tailBlock->m0;
    }
    block = (Block *)((u8 *)D_801201D4 - blockSpan);
    block->m0 = (u8 *)block + 0x10;
    block->m4 = alignedSize;
    block->mC = tailBlock;
    block->m8 = NULL;
    tailBlock->m8 = block;
    return block->m0;
}

