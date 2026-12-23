#include "decompdecomp_sync_6133539f3479c4b00ea5.h"
#line 1 "func.c"
typedef struct { u32 ramarray[15]; u32 pifstatus; } PifRam;
typedef struct { u8 txsize; u8 rxsize; u8 cmd; u8 address; u8 data[8]; } EepFormat;
extern PifRam __osEepPifRam;

void func_800B4168(u8 blockAddress, u8 *sourceBytes) {
    u8 *pifRamBytes;
    EepFormat command;
    s32 index;

    pifRamBytes = (u8 *) &__osEepPifRam;
    __osEepPifRam.pifstatus = 1;
    command.txsize = 10;
    command.rxsize = 1;
    command.cmd = 5;
    command.address = blockAddress;
    for (index = 0; index < 8; index++) {
        command.data[index] = *sourceBytes++;
    }
    for (index = 0; index < 4; index++) {
        *pifRamBytes++ = 0;
    }
    *(EepFormat *) pifRamBytes = command;
    pifRamBytes += sizeof(EepFormat);
    pifRamBytes[0] = 0xFE;
}
