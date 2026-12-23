void waitForAssetTransfers(void);
void loadWonderImage(s32, s32, s32);
s32 getWonderImageLoadSize(s32, s32);
s32 allocateScrollerAssetBuffer(s32);
extern u8 gWonderImageAsset[];

void func_800571D4(void *arg0, s32 arg1, s32 arg2) {
    register s32 temp_s0;
    register s32 temp_s1;
    register s32 temp_s2;
    register u8 temp_s3;

    waitForAssetTransfers();
    temp_s0 = getWonderImageLoadSize(gWonderImageAsset, arg1);
    temp_s1 = getWonderImageLoadSize(gWonderImageAsset, arg2);
    *(s32 *)((u8 *)arg0 + 0) = allocateScrollerAssetBuffer(temp_s0);
    loadWonderImage(gWonderImageAsset, *(s32 *)((u8 *)arg0 + 0), arg1);
    *(s32 *)((u8 *)arg0 + 4) = allocateScrollerAssetBuffer(temp_s1);
    loadWonderImage(gWonderImageAsset, *(s32 *)((u8 *)arg0 + 4), arg2);
    *(s16 *)((u8 *)arg0 + 8) = 0;
    *(s16 *)((u8 *)arg0 + 0xA) = 0;
    *(s16 *)((u8 *)arg0 + 0xC) = 0x400;
    *(s16 *)((u8 *)arg0 + 0xE) = 0x400;
    *(u8 *)((u8 *)arg0 + 0x13) = 0xFF;
    temp_s3 = *(u8 *)((u8 *)arg0 + 0x13);
    *(u8 *)((u8 *)arg0 + 0x12) = temp_s3;
    temp_s2 = temp_s3 & 0xFF;
    *(s8 *)((u8 *)arg0 + 0x11) = temp_s2;
    *(s8 *)((u8 *)arg0 + 0x10) = temp_s2;
}
