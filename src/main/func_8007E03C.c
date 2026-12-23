#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void printHeapWalkStatistics(void);
void reportGameError(u8 *, void *);
void debugPrint(s32 *);
extern void *assetHeapFreeList;
extern u32 gPlayerState;
extern char D_800DE040[];

/**
 * Allocates an aligned block from the asset heap's free list, splitting a larger free block when
 * needed. On exhaustion it reports the error and returns NULL.
 */
void *func_8007E03C(s32 requestedSize) {
    u32 alignedSize;
    u32 remainingSize;
    u8 *block;
    u8 *newBlock;

    block = assetHeapFreeList;
    alignedSize = (requestedSize + 0xF) & ~0xF;
    gPlayerState += alignedSize;
    if (block != NULL) {
        do {
            if ((*(void **)block == NULL) && (*(u32 *)(block + 4) >= alignedSize)) {
                *(void **)block = block + 0x10;
                remainingSize = *(u32 *)(block + 4) - alignedSize;
                if (remainingSize >= 0x11) {
                    remainingSize -= 0x10;
                    do {
                        newBlock = block + alignedSize + 0x10;
                        *(u32 *)(block + alignedSize + 0x14) = remainingSize;
                    } while (0);
                    *(void **)newBlock = NULL;
                    *(u8 **)(newBlock + 0xC) = block;
                    *(u8 **)(newBlock + 8) = *(u8 **)(block + 8);
                    *(u8 **)(block + 8) = newBlock;
                    if (*(u8 **)(newBlock + 8) != NULL) {
                        *(u8 **)(*(u8 **)(newBlock + 8) + 0xC) = newBlock;
                    }
                    *(u32 *)(block + 4) = alignedSize;
                }
                return *(void **)block;
            }
            block = *(u8 **)(block + 8);
        } while (block != NULL);
    }
    debugPrint(&D_800DE040);
    printHeapWalkStatistics();
    reportGameError("OUT OF MEMORY", "n64HeapAlloc");
    return NULL;
}

