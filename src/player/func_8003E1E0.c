#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
void func_8003E1E0(s8 *playerState) {
    register s32 i;
    register s32 k;
    *playerState = 0;
    for (i = 0; i < 6; i = (i + 1) & 0xFF) {
        (playerState + i)[1] = -1;
        (playerState + i * 3)[9] = 0;
    }
}
