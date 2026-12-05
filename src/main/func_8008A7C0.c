#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
typedef struct { u16 f0; u8 pad[10]; } Slot;
extern Slot D_80128DF2[];
void func_8008A7C0(void) {
    s16 i;
    for (i = 0; i < 16; i++) {
        D_80128DF2[i].f0 = 0x7D00;
    }
}
