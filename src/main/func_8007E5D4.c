#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void debugPrint();
extern void *assetHeapFreeList;
extern s32 D_800DE070, D_800DE088, D_800DE098, D_800DE0AC, D_800DE0C0;
extern s32 D_800DE0D4, D_800DE0E8, D_800DE0FC, D_800DE110, D_800DE128;

/** Prints each heap block and totals for handle count, handle memory, data memory, and usage percentage. */
void func_8007E5D4(void) {
    register void *block;
    s32 handleMemory, dataMemory, handleCount;
    block = assetHeapFreeList;
    handleMemory = 0;
    dataMemory = 0;
    handleCount = 0;
    debugPrint(&D_800DE070);
    if (block != NULL) {
        do {
            debugPrint(&D_800DE088, *(s32 *)((s8 *)block + 4));
            debugPrint(&D_800DE098, *(s32 *)((s8 *)block + 0));
            debugPrint(&D_800DE0AC, *(s32 *)((s8 *)block + 8));
            debugPrint(&D_800DE0C0, *(s32 *)((s8 *)block + 0xC));
            handleMemory += *(s32 *)((s8 *)block + 4);
            dataMemory += 0x10;
            handleCount += 1;
            block = *(void **)((s8 *)block + 8);
        } while (block != NULL);
    }
    debugPrint(&D_800DE0D4, handleCount);
    debugPrint(&D_800DE0E8, dataMemory);
    debugPrint(&D_800DE0FC, handleMemory);
    debugPrint(&D_800DE110, (f64)(f32)handleMemory * 100.0 / (f64)(handleMemory + dataMemory));
    handleMemory = handleMemory + dataMemory;
    debugPrint(&D_800DE128, handleMemory, handleMemory);
}
