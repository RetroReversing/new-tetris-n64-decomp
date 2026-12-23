extern void bzero(void *, s32);
extern void updateEepromBuffer(void *, s32);
extern s32 eepromSize;

/**
 * Clears an EEPROM data image, marks each block initialized, and writes the trailing signature bytes.
 * It submits the image to the controller buffer and waits for that update to finish.
 */
void initializeEepromData(s32 eepromData, void *controllerState) {
    s32 offset;

    bzero((void *)eepromData, eepromSize);
    for (offset = 0; offset < eepromSize; offset++) {
        *(u8 *)(*(u8 **)((u8 *)controllerState + 0x25B0) + offset) = 1;
    }
    *(s8 *)(eepromData + eepromSize - 2) = 0x69;
    *(s8 *)(eepromData + eepromSize - 1) = 0;
    *(s8 *)(eepromData + eepromSize - 3) = 0;
    *(s8 *)(eepromData + eepromSize - 4) = 0;
    *(s8 *)(eepromData + eepromSize - 5) = 0;
    *(s8 *)(eepromData + eepromSize - 6) = 0;
    updateEepromBuffer(controllerState, eepromData);
    if (*(u8 *)((u8 *)controllerState + 0x25B9) != 0) {
        do {
        } while (*(u8 *)((u8 *)controllerState + 0x25B9) != 0);
    }
}
