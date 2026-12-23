#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
s32 __osAiDeviceBusy();                             /* extern */
s32 osVirtualToPhysical(s32);                       /* extern */
extern u8 audioDmaWrapped;
extern s32 D_A4500000;
extern s32 D_A4500004;

/**
 * Starts an audio DMA transfer after checking that the audio interface is idle. It adjusts the source
 * address when the prior transfer wrapped at the 8 KiB boundary and returns -1 while the device is
 * busy.
 */
s32 func_800B8820(s32 virtualAddress, s32 byteCount) {
    s32 transferAddress;

    do { transferAddress = virtualAddress;
    if (audioDmaWrapped != 0) {
        transferAddress = virtualAddress - 0x2000;
    }
    if (!((virtualAddress + byteCount) & 0x1FFF)) {
        audioDmaWrapped = 1;
    } else {
        audioDmaWrapped = 0;
    }
    if (__osAiDeviceBusy() != 0) {
        return -1;
    }
    *(volatile s32 *)0xA4500000 = osVirtualToPhysical(transferAddress);
    *(volatile s32 *)0xA4500004 = byteCount; } while (0);
    return 0;
}

