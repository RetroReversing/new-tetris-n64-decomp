void audioDebugPrint();
extern void *D_800D3190;
extern s32 D_800DE070, D_800DE088, D_800DE098, D_800DE0AC, D_800DE0C0;
extern s32 D_800DE0D4, D_800DE0E8, D_800DE0FC, D_800DE110, D_800DE128;

/** Prints each heap block and totals for handle count, handle memory, data memory, and usage percentage. */
void printHeapWalkStatistics(void) {
    register void *block;
    s32 handleMemory, dataMemory, handleCount;
    block = D_800D3190;
    handleMemory = 0;
    dataMemory = 0;
    handleCount = 0;
    audioDebugPrint(&D_800DE070);
    if (block != NULL) {
        do {
            audioDebugPrint(&D_800DE088, *(s32 *)((s8 *)block + 4));
            audioDebugPrint(&D_800DE098, *(s32 *)((s8 *)block + 0));
            audioDebugPrint(&D_800DE0AC, *(s32 *)((s8 *)block + 8));
            audioDebugPrint(&D_800DE0C0, *(s32 *)((s8 *)block + 0xC));
            handleMemory += *(s32 *)((s8 *)block + 4);
            dataMemory += 0x10;
            handleCount += 1;
            block = *(void **)((s8 *)block + 8);
        } while (block != NULL);
    }
    audioDebugPrint(&D_800DE0D4, handleCount);
    audioDebugPrint(&D_800DE0E8, dataMemory);
    audioDebugPrint(&D_800DE0FC, handleMemory);
    audioDebugPrint(&D_800DE110, (f64)(f32)handleMemory * 100.0 / (f64)(handleMemory + dataMemory));
    handleMemory = handleMemory + dataMemory;
    audioDebugPrint(&D_800DE128, handleMemory, handleMemory);
}
