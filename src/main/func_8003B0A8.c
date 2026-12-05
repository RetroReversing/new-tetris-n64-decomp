#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 osSendMesg(void *, void *, s32);
extern s32 D_800E1F10;

typedef struct S_arg0 {
    u8 pad_0[0x2560];
    s16 f_2560;
    u8 pad_2562[0x4C];
    u16 f_25AE;
    u8 *f_25B0;
    u8 *f_25B4;
    u8 f_25B8;
    u8 f_25B9;
    u8 pad_25BA[2];
    s32 f_25BC;
} S_arg0;

void func_8003B0A8(S_arg0 *arg0, u8 *arg1) {
    s32 sp1C;
    s32 j;

    for (sp1C = 0; sp1C < D_800E1F10 / 8; sp1C++) {
        for (j = 0; j < 8; j++) {
            if (arg1[sp1C * 8 + j] != arg0->f_25B0[sp1C * 8 + j]) {
                arg0->f_25B4[sp1C] = 1;
                break;
            }
        }
    }
    for (sp1C = 0; sp1C < D_800E1F10; sp1C++) {
        arg0->f_25B0[sp1C] = arg1[sp1C];
    }
    if (arg0->f_25AE & 0x10) {
        arg0->f_25BC = (s32)arg1;
        arg0->f_2560 = 1;
        arg0->f_25B9 = 1;
        osSendMesg((u8 *)arg0 + 0x1C8, (u8 *)arg0 + 0x2560, 0);
    }
}

