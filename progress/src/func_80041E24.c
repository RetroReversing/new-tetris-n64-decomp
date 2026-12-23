extern void releaseHeapBlock(void *);
extern s32 *D_800E1F40;

void func_80041E24(void) {
    if (D_800E1F40 != 0) {
        if (*D_800E1F40 != 0) {
            releaseHeapBlock((void *)*D_800E1F40);
            *D_800E1F40 = 0;
        }
        releaseHeapBlock(D_800E1F40);
        D_800E1F40 = 0;
    }
}
