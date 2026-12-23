#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
void clearControllerInputState(void *arg0);
s32 advanceControllerRepeatState(void *arg0, s32 arg1);

/**
 * Updates the state for each of 32 controllers. Active controllers advance by the frame delta and set
 * their result bit when the update succeeds; inactive controllers have their state cleared.
 */
void func_80060BD4(void *arg0, s32 arg1, s32 arg2) {
    register u8 *controllerState;
    register s32 controllerMask;
    register u32 controllerIndex;

    controllerState = (u8 *)arg0;
    *(s32 *)((s8 *)arg0 + 0x84) = 0;
    controllerIndex = 0;
    controllerMask = 1;
    arg1 &= *(s32 *)((s8 *)arg0 + 0x80);
    if (controllerIndex < 0x20U) {
        do {
            if (arg1 & controllerMask) {
                if (advanceControllerRepeatState(controllerState, arg2) != 0) {
                    *(s32 *)((s8 *)arg0 + 0x84) |= controllerMask;
                }
            } else {
                clearControllerInputState(controllerState);
            }
            controllerIndex += 1;
            controllerState += 4;
            controllerMask *= 2;
        } while (controllerIndex < 0x20U);
    }
}

