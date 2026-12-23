extern void releaseMemoryBlock(void *);
extern s32 *D_800E1F40;

void func_80041E24(void) {
    if (D_800E1F40 != 0) {
        if (*D_800E1F40 != 0) {
            releaseMemoryBlock((void *)*D_800E1F40);
            *D_800E1F40 = 0;
        }
        releaseMemoryBlock(D_800E1F40);
        D_800E1F40 = 0;
    }
}
