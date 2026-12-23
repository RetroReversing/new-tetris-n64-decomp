#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern s32 controllerInputState[], controllerInputPreviousState[];
extern u16 controllerDeviceState[];
/**
 * Initializes a controller's input bytes, records the current manager state, and sets the device
 * status word.
 */
void func_800A04A8(void *controller) {
    controllerInputPreviousState[0] = controllerInputState[0];
    *(u8 *)((char *)controller + 0x60) = 0xFA;
    *(u8 *)((char *)controller + 0x5D) = 0xFD;
    *(u16 *)((char *)controllerDeviceState + 0x1E4) = 0x201;
    controllerInputState[0] = 8;
}

