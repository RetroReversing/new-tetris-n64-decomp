#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
void func_8003E2C8(s8 *arg0, u8 arg1) {
    register s32 i;
    (arg0 + (arg0[arg1 + 1] * 3))[9] = 0;
    i = arg1 & 0xFF;
    if (i < 5) {
        do {
            if ((arg0 + i)[2] == -1) break;
            (arg0 + i)[1] = (arg0 + i)[2];
            i = (i + 1) & 0xFF;
        } while (i < 5);
    }
    (arg0 + i)[1] = -1;
    *(u8 *)arg0 -= 1;
}
