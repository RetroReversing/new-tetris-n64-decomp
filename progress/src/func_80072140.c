extern void *allocateScrollerAssetBuffer(s32);
extern void *D_800D05C0;

s32 func_80072140(u8 arg0) {
    register u8 *ptr;
    D_800D05C0 = allocateScrollerAssetBuffer(0x8C);
    ptr = D_800D05C0;
    if (ptr == NULL) {
        return 0;
    }
    *(s8 *)(ptr + 0x88) = 0;
    *(u8 *)(ptr + 0x89) = arg0;
    *(s8 *)(ptr + 0) = 1;
    return 1;
}
