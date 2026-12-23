#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
void clearControllerInputState(void *);

/**
 * Clears the controller input state for all 32 controller records and resets three trailing state
 * fields. Each record is cleared by clearControllerInputState.
 */
void func_80060CA0(void *controllerState) {
    register u8 *controllerRecord;
    register u32 controllerIndex;

    controllerRecord = controllerState;
    *(s32 *)((s8 *)controllerState + 0x84) = 0;
    for (controllerIndex = 0; controllerIndex < 0x20; controllerIndex++) {
        clearControllerInputState(controllerRecord);
        controllerRecord += 4;
    }
    *(s32 *)((s8 *)controllerState + 0x88) = 0;
    *(s32 *)((s8 *)controllerState + 0x8C) = 0;
}

