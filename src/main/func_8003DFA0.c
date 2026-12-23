#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
s32 allocateScrollerAssetBuffer(s32);
extern s8 *D_800E1F20;
void func_8003DFA0(void) {
    register s32 i;
    D_800E1F20 = allocateScrollerAssetBuffer(0x962);
    for (i = 0; i < 2; i = (i + 1) & 0xFF) D_800E1F20[i] = 0;
}
