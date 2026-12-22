#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { u32 ramarray[15]; u32 pifstatus; } PifRam;
typedef struct { u8 txsize; u8 rxsize; u8 cmd; u8 address; u8 data[8]; } EepFormat;
extern PifRam __osEepPifRam;

void func_800B4584(u8 address) {
    u8 *ptr;
    EepFormat fmt;
    s32 i;

    ptr = (u8 *) &__osEepPifRam;
    __osEepPifRam.pifstatus = 1;
    fmt.txsize = 2;
    fmt.rxsize = 8;
    fmt.cmd = 4;
    fmt.address = address;
    for (i = 0; i < 4; i++) {
        *ptr++ = 0;
    }
    *(EepFormat *) ptr = fmt;
    ptr += sizeof(EepFormat);
    ptr[0] = 0xFE;
}

