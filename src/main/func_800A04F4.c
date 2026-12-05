#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern s32 D_800D3D00[], D_800D3D10[];
extern u16 D_800D42B4[];
extern u8 D_8010DE40[];
u8 func_8003B3E4(u8 *, s32);
void func_8003B5D0(u8 *);
u8 func_8003B654(s32, u8);
s32 func_8003B684(u8 *, s32);
s32 func_8003BC3C(u8 *, s32);

void func_800A04F4(void *arg0) {
    u8 sp1F;
    func_8003B5D0(D_8010DE40);
    sp1F = func_8003B654((s32)D_8010DE40, 0);
    if (sp1F & 1) {
        sp1F = func_8003B684(D_8010DE40, 0);
        if (((sp1F >> 4) & 0xF) == 0xA || ((sp1F >> 4) & 0xF) == 0xB || ((sp1F >> 4) & 0xF) == 1 || ((sp1F >> 4) & 0xF) == 4) {
            func_8003B5D0(D_8010DE40);
            sp1F = func_8003B3E4(D_8010DE40, 0);
            if (sp1F == 0) {
                *(u8 *)((char *)arg0 + 0x5D) = 0xF0;
            } else if (func_8003BC3C(D_8010DE40, 0) == 0) {
                *(u8 *)((char *)arg0 + 0x5D) = 0xF0;
            } else {
                *(u8 *)((char *)arg0 + 0x5D) = 0xED;
            }
            D_800D3D10[0] = D_800D3D00[0];
            *(u8 *)((char *)arg0 + 0x60) = 0xFE;
            *(u16 *)((char *)D_800D42B4 + 0x1E4) = 0x201;
            D_800D3D00[0] = 8;
            return;
        }
        D_800D3D10[0] = D_800D3D00[0];
        *(u8 *)((char *)arg0 + 0x60) = 0xFE;
        *(u8 *)((char *)arg0 + 0x5D) = 0xFE;
        *(u16 *)((char *)D_800D42B4 + 0x1E4) = 0x201;
        D_800D3D00[0] = 8;
        return;
    }
    *(u8 *)((char *)arg0 + 0x5D) = 0xF0;
    *(u8 *)((char *)arg0 + 0x60) = 0xFE;
    *(u16 *)((char *)D_800D42B4 + 0x1E4) = 0x201;
    D_800D3D00[0] = 8;
}

