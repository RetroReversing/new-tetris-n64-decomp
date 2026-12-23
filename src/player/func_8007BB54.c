#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern void bzero(void *, s32);
extern void updateEepromBuffer(void *, s32);
extern s32 eepromBufferSize;

/**
 * Clears an EEPROM data image, marks each block initialized, and writes the trailing signature bytes.
 * It submits the image to the controller buffer and waits for that update to finish.
 */
void func_8007BB54(s32 eepromData, void *controllerState) {
    s32 offset;

    bzero((void *)eepromData, eepromBufferSize);
    for (offset = 0; offset < eepromBufferSize; offset++) {
        *(u8 *)(*(u8 **)((u8 *)controllerState + 0x25B0) + offset) = 1;
    }
    *(s8 *)(eepromData + eepromBufferSize - 2) = 0x69;
    *(s8 *)(eepromData + eepromBufferSize - 1) = 0;
    *(s8 *)(eepromData + eepromBufferSize - 3) = 0;
    *(s8 *)(eepromData + eepromBufferSize - 4) = 0;
    *(s8 *)(eepromData + eepromBufferSize - 5) = 0;
    *(s8 *)(eepromData + eepromBufferSize - 6) = 0;
    updateEepromBuffer(controllerState, eepromData);
    if (*(u8 *)((u8 *)controllerState + 0x25B9) != 0) {
        do {
        } while (*(u8 *)((u8 *)controllerState + 0x25B9) != 0);
    }
}

