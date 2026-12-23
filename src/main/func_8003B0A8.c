#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
s32 osSendMesg(void *, void *, s32);
extern s32 eepromBufferSize;

typedef struct S_arg0 {
    u8 pad_0[0x2560];
    s16 f_2560;
    u8 pad_2562[0x4C];
    u16 f_25AE;
    u8 *f_25B0;
    u8 *f_25B4;
    u8 f_25B8;
    u8 f_25B9;
    u8 pad_25BA[2];
    s32 f_25BC;
} S_arg0;

/**
 * Marks eight byte EEPROM blocks that differ from the new image, updates the cached image, and queues
 * an EEPROM write when writing is enabled.
 */
void func_8003B0A8(S_arg0 *eepromManager, u8 *newContents) {
    s32 blockIndex;
    s32 byteIndex;

    for (blockIndex = 0; blockIndex < eepromBufferSize / 8; blockIndex++) {
        for (byteIndex = 0; byteIndex < 8; byteIndex++) {
            if (newContents[blockIndex * 8 + byteIndex] != eepromManager->f_25B0[blockIndex * 8 + byteIndex]) {
                eepromManager->f_25B4[blockIndex] = 1;
                break;
            }
        }
    }
    for (blockIndex = 0; blockIndex < eepromBufferSize; blockIndex++) {
        eepromManager->f_25B0[blockIndex] = newContents[blockIndex];
    }
    if (eepromManager->f_25AE & 0x10) {
        eepromManager->f_25BC = (s32)newContents;
        eepromManager->f_2560 = 1;
        eepromManager->f_25B9 = 1;
        osSendMesg((u8 *)eepromManager + 0x1C8, (u8 *)eepromManager + 0x2560, 0);
    }
}

