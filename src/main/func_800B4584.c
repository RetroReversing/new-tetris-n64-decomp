#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
typedef struct { u32 ramarray[15]; u32 pifstatus; } PifRam;
typedef struct { u8 txsize; u8 rxsize; u8 cmd; u8 address; u8 data[8]; } EepFormat;
extern PifRam __osEepPifRam;

/** Builds the PIF command block used to read one EEPROM block at the supplied address. */
void func_800B4584(u8 blockAddress) {
    u8 *pifRamBytes;
    EepFormat readCommand;
    s32 byteIndex;

    pifRamBytes = (u8 *) &__osEepPifRam;
    __osEepPifRam.pifstatus = 1;
    readCommand.txsize = 2;
    readCommand.rxsize = 8;
    readCommand.cmd = 4;
    readCommand.address = blockAddress;
    for (byteIndex = 0; byteIndex < 4; byteIndex++) {
        *pifRamBytes++ = 0;
    }
    *(EepFormat *) pifRamBytes = readCommand;
    pifRamBytes += sizeof(EepFormat);
    pifRamBytes[0] = 0xFE;
}
