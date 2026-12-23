#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern s32 controllerInputState[], controllerInputPreviousState[];
extern u16 controllerDeviceState[];
extern u8 D_8010DE40[];
u8 exchangeControllerMessage(u8 *, s32);
void initializeControllerMessageQueues(u8 *);
u8 getControllerInputByte(s32, u8);
s32 runControllerIoRequest(u8 *, s32);
s32 sendControllerRequestAndWait(u8 *, s32);

/**
 * Polls controller status and updates Wonder scene input flags and related menu state.
 */
void func_800A04F4(void *wonderState) {
    u8 controllerStatus;
    initializeControllerMessageQueues(D_8010DE40);
    controllerStatus = getControllerInputByte((s32)D_8010DE40, 0);
    if (controllerStatus & 1) {
        controllerStatus = runControllerIoRequest(D_8010DE40, 0);
        if (((controllerStatus >> 4) & 0xF) == 0xA || ((controllerStatus >> 4) & 0xF) == 0xB || ((controllerStatus >> 4) & 0xF) == 1 || ((controllerStatus >> 4) & 0xF) == 4) {
            initializeControllerMessageQueues(D_8010DE40);
            controllerStatus = exchangeControllerMessage(D_8010DE40, 0);
            if (controllerStatus == 0) {
                *(u8 *)((char *)wonderState + 0x5D) = 0xF0;
            } else if (sendControllerRequestAndWait(D_8010DE40, 0) == 0) {
                *(u8 *)((char *)wonderState + 0x5D) = 0xF0;
            } else {
                *(u8 *)((char *)wonderState + 0x5D) = 0xED;
            }
            controllerInputPreviousState[0] = controllerInputState[0];
            *(u8 *)((char *)wonderState + 0x60) = 0xFE;
            *(u16 *)((char *)controllerDeviceState + 0x1E4) = 0x201;
            controllerInputState[0] = 8;
            return;
        }
        controllerInputPreviousState[0] = controllerInputState[0];
        *(u8 *)((char *)wonderState + 0x60) = 0xFE;
        *(u8 *)((char *)wonderState + 0x5D) = 0xFE;
        *(u16 *)((char *)controllerDeviceState + 0x1E4) = 0x201;
        controllerInputState[0] = 8;
        return;
    }
    *(u8 *)((char *)wonderState + 0x5D) = 0xF0;
    *(u8 *)((char *)wonderState + 0x60) = 0xFE;
    *(u16 *)((char *)controllerDeviceState + 0x1E4) = 0x201;
    controllerInputState[0] = 8;
}

