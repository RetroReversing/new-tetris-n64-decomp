#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
void releaseHeapBlock(s32 *);
void func_800AA3DC(s32);
void releaseOverlayResourceReference(s32);

void func_800AA874(s32 *arg0) {
    s32 temp_a1;

    temp_a1 = *arg0;
    if (temp_a1 == -1) {
        releaseHeapBlock(arg0);
        return;
    }
    func_800AA3DC(temp_a1);
    releaseOverlayResourceReference(*arg0);
}

