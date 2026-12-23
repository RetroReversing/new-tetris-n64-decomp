#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern s32 D_800CFEA4;
extern s32 D_800CFEA8;
extern u8 D_801109B0[];

/**
 * Moves the selected Controller Pak note index forward, wrapping through the 16 slots and skipping
 * empty entries. If no occupied slot is found after a full scan, it marks the selection invalid and
 * sets the menu error state.
 */
void func_8004ACB0(void) {
    s32 scanCount;

    D_800CFEA4 = D_800CFEA4 + 1;
    scanCount = 0;
    if (D_800CFEA4 >= 0x10) {
        D_800CFEA4 = 0;
    }
    if (D_801109B0[D_800CFEA4] == 0xFF) {
        do {
            scanCount = scanCount + 1;
            if (scanCount >= 0x20) {
                D_800CFEA4 = 0xFF;
                D_800CFEA8 = 4;
                return;
            }
            D_800CFEA4 = D_800CFEA4 + 1;
            if (D_800CFEA4 >= 0x10) {
                D_800CFEA4 = 0;
            }
        } while (D_801109B0[D_800CFEA4] == 0xFF);
    }
}

