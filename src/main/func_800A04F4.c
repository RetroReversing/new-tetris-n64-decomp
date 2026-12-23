#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern s32 D_800D3D00[], D_800D3D10[];
extern u16 D_800D42B4[];
extern u8 D_8010DE40[];
u8 exchangeControllerMessage(u8 *, s32);
void func_8003B5D0(u8 *);
u8 func_8003B654(s32, u8);
s32 func_8003B684(u8 *, s32);
s32 sendControllerRequestAndWait(u8 *, s32);

/**
 * Polls controller status and updates Wonder scene input flags and related menu state.
 */
void func_800A04F4(void *wonderState) {
    u8 controllerStatus;
    func_8003B5D0(D_8010DE40);
    controllerStatus = func_8003B654((s32)D_8010DE40, 0);
    if (controllerStatus & 1) {
        controllerStatus = func_8003B684(D_8010DE40, 0);
        if (((controllerStatus >> 4) & 0xF) == 0xA || ((controllerStatus >> 4) & 0xF) == 0xB || ((controllerStatus >> 4) & 0xF) == 1 || ((controllerStatus >> 4) & 0xF) == 4) {
            func_8003B5D0(D_8010DE40);
            controllerStatus = exchangeControllerMessage(D_8010DE40, 0);
            if (controllerStatus == 0) {
                *(u8 *)((char *)wonderState + 0x5D) = 0xF0;
            } else if (sendControllerRequestAndWait(D_8010DE40, 0) == 0) {
                *(u8 *)((char *)wonderState + 0x5D) = 0xF0;
            } else {
                *(u8 *)((char *)wonderState + 0x5D) = 0xED;
            }
            D_800D3D10[0] = D_800D3D00[0];
            *(u8 *)((char *)wonderState + 0x60) = 0xFE;
            *(u16 *)((char *)D_800D42B4 + 0x1E4) = 0x201;
            D_800D3D00[0] = 8;
            return;
        }
        D_800D3D10[0] = D_800D3D00[0];
        *(u8 *)((char *)wonderState + 0x60) = 0xFE;
        *(u8 *)((char *)wonderState + 0x5D) = 0xFE;
        *(u16 *)((char *)D_800D42B4 + 0x1E4) = 0x201;
        D_800D3D00[0] = 8;
        return;
    }
    *(u8 *)((char *)wonderState + 0x5D) = 0xF0;
    *(u8 *)((char *)wonderState + 0x60) = 0xFE;
    *(u16 *)((char *)D_800D42B4 + 0x1E4) = 0x201;
    D_800D3D00[0] = 8;
}

