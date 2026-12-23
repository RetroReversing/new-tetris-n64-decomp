#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
s32 updateAudioMorph(s32);

void func_80064F54(s32 arg0, s32 arg1) {
    register s32 i;
    i = 0;
    do {
        updateAudioMorph(0x18 + arg0 + i * 0x138);
        i++;
    } while (i < 4);
}

