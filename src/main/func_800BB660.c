#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
s32 osInvalDCache(s32, s32);
s32 osVirtualToPhysical(s32);
s32 osWritebackDCache(s32, s32, s32);

/**
 * Starts a 64-byte PI DMA transfer between the buffer and the device domain selected by direction. It
 * returns -1 while PI is busy and 0 after starting the transfer.
 */
s32 func_800BB660(s32 direction, s32 buffer) {
    if (*(vs32 *)0xA4800018 & 3) {
        return -1;
    }
    if (direction == 1) {
        osWritebackDCache(buffer, 0x40, direction);
    }
    *(vs32 *)0xA4800000 = osVirtualToPhysical(buffer);
    if (direction == 0) {
        *(vs32 *)0xA4800004 = 0x1FC007C0;
    } else {
        *(vs32 *)0xA4800010 = 0x1FC007C0;
    }
    if (direction == 0) {
        osInvalDCache(buffer, 0x40);
    }
    return 0;
}
