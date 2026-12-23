#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* adapted from similar verified C in initializeControllerInputState in NEWTETRIS (matched), with its names changed by decompdecomp */
extern s32 controllerInputState[], controllerInputPreviousState[];
extern u16 controllerDeviceState[];
/**
 * Copies the current render state word and sets default flags and mode fields in a render-task record.
 */
void func_800A08A0(void *task) {
    controllerInputPreviousState[0] = controllerInputState[0];
    *(u8 *)((char *)task + 0x60) = 255;
    *(u8 *)((char *)task + 0x5D) = 254;
    *(u16 *)((char *)controllerDeviceState + 0x1E4) = 0x201;
    controllerInputState[0] = 8;
}

