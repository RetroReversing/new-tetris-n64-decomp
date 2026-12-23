extern void waitForAssetTransfers(void);
extern void loadWonderImage(void *, s32, s32);
extern s32 getWonderImageLoadSize(void *, s32);
extern s32 allocateScrollerAssetBuffer(s32);
extern void func_80083560(char *, char *);
extern s32 gWonderImageAsset;
extern s32 screenDimensions;
extern char D_800DD72C[];
extern char D_800DD754[];

void func_8006B248(u8 arg0) {
    waitForAssetTransfers();
    switch (arg0) {
    case 1:
        screenDimensions = allocateScrollerAssetBuffer(getWonderImageLoadSize(&gWonderImageAsset, 0x7F));
        loadWonderImage(&gWonderImageAsset, screenDimensions, 0x7F);
        break;
    case 2:
        screenDimensions = allocateScrollerAssetBuffer(getWonderImageLoadSize(&gWonderImageAsset, 0x80));
        loadWonderImage(&gWonderImageAsset, screenDimensions, 0x80);
        break;
    case 3:
    case 4:
        screenDimensions = allocateScrollerAssetBuffer(getWonderImageLoadSize(&gWonderImageAsset, 0x81));
        loadWonderImage(&gWonderImageAsset, screenDimensions, 0x81);
        break;
    default:
        func_80083560(D_800DD72C, D_800DD754);
        break;
    }
}
