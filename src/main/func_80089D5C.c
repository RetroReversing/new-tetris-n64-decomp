#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern char D_80128DE0[];
void func_80089D5C(u8 *arg0) {
    u32 i;
    i = 0;
    func_80088C14(arg0);
    func_8008A7C0();
    for (i = 0; i < *(u32 *)(arg0 + 0x8C); i++) {
        u8 *voice = *(u8 **)(arg0 + 0x1C) + i * 0x2C;
        u32 dummy[2];
        if (*(u8 *)(voice + 0x27) == 1) {
            alSynStopVoice(*(u32 *)(arg0 + 0x14), voice);
            *(u8 *)(voice + 0x27) = 0;
        }
        *(u32 *)(arg0 + i * 4 + 0x20) = 0;
        **(u8 **)(arg0 + i * 0x24 + 0x110) = 0;
        arg0[0x354 + i] = 1;
    }
    for (i = 0; i < (*(u32 *)(arg0 + 0x8C) >> 1); i++) {
        *(u32 *)(arg0 + i * 4 + 0x60) = 0;
        D_80128DE0[i] = 0xFF;
    }
    func_80088BA4(arg0);
}
