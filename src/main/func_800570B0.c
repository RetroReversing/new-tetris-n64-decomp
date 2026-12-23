#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
s32 waitForAssetTransfers();
s32 getWonderImageLoadSize(s32 *, s32);
s32 allocateScrollerAssetBuffer(s32);
void loadWonderImage(s32 *, s32, s32);
extern char gWonderImageAsset[];

void func_800570B0(s32 *arg0, s32 arg1) {
    waitForAssetTransfers();
    *arg0 = allocateScrollerAssetBuffer(getWonderImageLoadSize(gWonderImageAsset, arg1));
    loadWonderImage(gWonderImageAsset, *arg0, arg1);
}

