#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern s32 D_800D3D00[], D_800D3D10[];
extern u16 D_800D42B4[];
void func_800A04A8(void *arg0) {
    D_800D3D10[0] = D_800D3D00[0];
    *(u8 *)((char *)arg0 + 0x60) = 0xFA;
    *(u8 *)((char *)arg0 + 0x5D) = 0xFD;
    *(u16 *)((char *)D_800D42B4 + 0x1E4) = 0x201;
    D_800D3D00[0] = 8;
}

