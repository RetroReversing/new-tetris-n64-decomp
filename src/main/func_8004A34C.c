#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
void processAssetTransferMessage(void);
extern u32 D_800CFEF0;
extern u32 D_800CFEEC;

void func_8004A34C(void) {
    if ((u32) D_800CFEF0 > (u32) D_800CFEEC) {
        do {
            processAssetTransferMessage();
        } while ((u32) D_800CFEF0 > (u32) D_800CFEEC);
    }
}

