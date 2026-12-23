extern void waitForAssetTransfers(void);
extern void loadWonderImage(void *, s32, s32);
extern s32 getWonderImageLoadSize(void *, s32);
extern s32 allocateAssetBuffer(s32);
extern void func_80083560(char *, char *);
extern s32 D_273A00;
extern s32 screenDimensions;
extern char D_800DD72C[];
extern char D_800DD754[];

void func_8006B248(u8 arg0) {
    waitForAssetTransfers();
    switch (arg0) {
    case 1:
        screenDimensions = allocateAssetBuffer(getWonderImageLoadSize(&D_273A00, 0x7F));
        loadWonderImage(&D_273A00, screenDimensions, 0x7F);
        break;
    case 2:
        screenDimensions = allocateAssetBuffer(getWonderImageLoadSize(&D_273A00, 0x80));
        loadWonderImage(&D_273A00, screenDimensions, 0x80);
        break;
    case 3:
    case 4:
        screenDimensions = allocateAssetBuffer(getWonderImageLoadSize(&D_273A00, 0x81));
        loadWonderImage(&D_273A00, screenDimensions, 0x81);
        break;
    default:
        func_80083560(D_800DD72C, D_800DD754);
        break;
    }
}
