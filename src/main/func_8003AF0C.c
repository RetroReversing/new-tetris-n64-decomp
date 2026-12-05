#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 osEepromProbe(void *);
s32 func_8007E03C(s32);
extern s32 D_800E1F10;

s32 func_8003AF0C(u8 *arg0) {
    s32 sp24;

    sp24 = osEepromProbe(arg0 + 0x258);
    if (sp24 != 0) {
        switch (sp24) {
            case 1:
                D_800E1F10 = 0x200;
                break;
            case 2:
                D_800E1F10 = 0x800;
                break;
        }
        *(s32 *)(arg0 + 0x25B0) = func_8007E03C(D_800E1F10);
        *(s32 *)(arg0 + 0x25B4) = func_8007E03C(D_800E1F10 / 8);
        *(u16 *)(arg0 + 0x25AE) |= 0x10;
        for (sp24 = 0; sp24 < D_800E1F10; sp24++) {
            *(s8 *)(*(s32 *)(arg0 + 0x25B0) + sp24) = 0;
        }
        for (sp24 = 0; sp24 < D_800E1F10 / 8; sp24++) {
            *(s8 *)(*(s32 *)(arg0 + 0x25B4) + sp24) = 0;
        }
    }
    return *(u16 *)(arg0 + 0x25AE) & ~0x10;
}

