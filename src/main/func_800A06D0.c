#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern s32 D_800D3D00[], D_800D3D10[];
extern u16 D_800D42B4[];
extern u8 D_8010DE40[];
s32 exchangeControllerMessage(u8 *, s32);
void func_8003B5D0(u8 *);
u8 func_8003B654(s32, u8);
s32 func_8003B684(u8 *, s32);
s32 sendControllerRequestAndWait(u8 *, s32);

/**
 * Reads the controller pak status and updates the supplied pak state and rendering parameters. It
 * selects the saved data status code after checking the pak response and available file operations.
 */
void func_800A06D0(void *pakState) {
    u8 status;
    func_8003B5D0(D_8010DE40);
    status = func_8003B654((s32)D_8010DE40, 0);
    if (status & 1) {
        status = func_8003B684(D_8010DE40, 0);
        if (((status >> 4) & 0xF) == 0xA || ((status >> 4) & 0xF) == 0xB || ((status >> 4) & 0xF) == 1 || ((status >> 4) & 0xF) == 4) {
            D_800D3D10[0] = D_800D3D00[0];
            *(u8 *)((char *)pakState + 0x60) = 0xFB;
            *(u16 *)((char *)D_800D42B4 + 0x1E4) = 0x201;
            D_800D3D00[0] = 8;
            func_8003B5D0(D_8010DE40);
            if (exchangeControllerMessage(D_8010DE40, 0) == 0) {
                *(u8 *)((char *)pakState + 0x5D) = 0xF0;
                return;
            }
            if (sendControllerRequestAndWait(D_8010DE40, 0) == 0) {
                *(u8 *)((char *)pakState + 0x5D) = 0xF0;
                return;
            }
            *(u8 *)((char *)pakState + 0x5D) = 0xED;
            return;
        }
        D_800D3D10[0] = D_800D3D00[0];
        *(u8 *)((char *)pakState + 0x60) = 0xFB;
        *(u8 *)((char *)pakState + 0x5D) = 0xFE;
        *(u16 *)((char *)D_800D42B4 + 0x1E4) = 0x201;
        D_800D3D00[0] = 8;
        return;
    }
    *(u8 *)((char *)pakState + 0x60) = 0xFB;
    *(u8 *)((char *)pakState + 0x5D) = 0xF0;
    *(u16 *)((char *)D_800D42B4 + 0x1E4) = 0x201;
    D_800D3D00[0] = 8;
}

