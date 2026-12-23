/* identical to func_800570B0 (matched), with its names changed by decompdecomp */
s32 waitForAssetTransfers();
s32 getWonderImageLoadSize(s32 *, s32);
s32 allocateAssetBuffer(s32);
void loadWonderImage(s32 *, s32, s32);
extern char D_273A00[];

void func_8007FBB0(s32 *arg0, s32 arg1) {
    waitForAssetTransfers();
    *arg0 = allocateAssetBuffer(getWonderImageLoadSize(D_273A00, arg1));
    loadWonderImage(D_273A00, *arg0, arg1);
}
