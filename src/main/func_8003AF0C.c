#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
s32 osEepromProbe(void *);
s32 allocateScrollerAssetBuffer(s32);
extern s32 eepromBufferSize;

/**
 * Probes the EEPROM attached to the save data, allocates buffers sized for the detected device, and
 * clears them. Returns the save status bits with the initialization flag removed.
 */
s32 func_8003AF0C(u8 *saveData) {
    s32 eepromType;

    eepromType = osEepromProbe(saveData + 0x258);
    if (eepromType != 0) {
        switch (eepromType) {
            case 1:
                eepromBufferSize = 0x200;
                break;
            case 2:
                eepromBufferSize = 0x800;
                break;
        }
        *(s32 *)(saveData + 0x25B0) = allocateScrollerAssetBuffer(eepromBufferSize);
        *(s32 *)(saveData + 0x25B4) = allocateScrollerAssetBuffer(eepromBufferSize / 8);
        *(u16 *)(saveData + 0x25AE) |= 0x10;
        for (eepromType = 0; eepromType < eepromBufferSize; eepromType++) {
            *(s8 *)(*(s32 *)(saveData + 0x25B0) + eepromType) = 0;
        }
        for (eepromType = 0; eepromType < eepromBufferSize / 8; eepromType++) {
            *(s8 *)(*(s32 *)(saveData + 0x25B4) + eepromType) = 0;
        }
    }
    return *(u16 *)(saveData + 0x25AE) & ~0x10;
}

