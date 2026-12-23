#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
extern u32 wonderPauseMenuTextBuffer;
void func_8007FFB8(u8 *arg0) {
    register u32 v = *(u32 *)((u8 *)&wonderPauseMenuTextBuffer + 0x24);
    if (v & 0x8000) {
        arg0[1] = 1;
    }
}

