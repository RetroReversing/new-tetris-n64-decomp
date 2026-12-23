#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern s32 controllerInputState[], controllerInputPreviousState[];
extern u16 controllerDeviceState[];
extern u8 D_8010DE40[];
s32 exchangeControllerMessage(u8 *, s32);
void initializeControllerMessageQueues(u8 *);
u8 getControllerInputByte(s32, u8);
s32 runControllerIoRequest(u8 *, s32);
s32 sendControllerRequestAndWait(u8 *, s32);

/**
 * Reads the controller pak status and updates the supplied pak state and rendering parameters. It
 * selects the saved data status code after checking the pak response and available file operations.
 */
void func_800A06D0(void *pakState) {
    u8 status;
    initializeControllerMessageQueues(D_8010DE40);
    status = getControllerInputByte((s32)D_8010DE40, 0);
    if (status & 1) {
        status = runControllerIoRequest(D_8010DE40, 0);
        if (((status >> 4) & 0xF) == 0xA || ((status >> 4) & 0xF) == 0xB || ((status >> 4) & 0xF) == 1 || ((status >> 4) & 0xF) == 4) {
            controllerInputPreviousState[0] = controllerInputState[0];
            *(u8 *)((char *)pakState + 0x60) = 0xFB;
            *(u16 *)((char *)controllerDeviceState + 0x1E4) = 0x201;
            controllerInputState[0] = 8;
            initializeControllerMessageQueues(D_8010DE40);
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
        controllerInputPreviousState[0] = controllerInputState[0];
        *(u8 *)((char *)pakState + 0x60) = 0xFB;
        *(u8 *)((char *)pakState + 0x5D) = 0xFE;
        *(u16 *)((char *)controllerDeviceState + 0x1E4) = 0x201;
        controllerInputState[0] = 8;
        return;
    }
    *(u8 *)((char *)pakState + 0x60) = 0xFB;
    *(u8 *)((char *)pakState + 0x5D) = 0xF0;
    *(u16 *)((char *)controllerDeviceState + 0x1E4) = 0x201;
    controllerInputState[0] = 8;
}

