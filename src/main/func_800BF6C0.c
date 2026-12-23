#include "decompdecomp_sync_6133539f3479c4b00ea5.h"
#line 1 "func.c"

typedef struct PiHandleRec {
    struct PiHandleRec *next;
    volatile u8 type;
    u8 latency;
    u8 pageSize;
    u8 relDuration;
    u8 pulse;
    u8 domain;
    u32 baseAddress;
} PiHandleRec;

extern PiHandleRec *piDomainHandles[2];

#define IO_READ(addr) (*(volatile u32 *) (addr))
#define IO_WRITE(addr, data) (*(volatile u32 *) (addr) = (u32) (data))
#define UPDATE_REG(reg, var) if (cHandle->var != pihandle->var) IO_WRITE(reg, pihandle->var);

extern u32 osVirtualToPhysical(void *);

/**
 * Waits until PI DMA is idle, updates the selected domain's timing registers when the handle changes,
 * then starts a transfer between RAM and the device.
 */
s32 func_800BF6C0(PiHandleRec *pihandle, s32 direction, u32 devAddr, void *dramAddr, u32 size) {
    register u32 stat;
    register u32 domain;

    stat = IO_READ(0xA4600010);
    while (stat & 3) stat = IO_READ(0xA4600010);
    domain = pihandle->domain;
    if (piDomainHandles[domain]->type != pihandle->type) {
        PiHandleRec *cHandle = piDomainHandles[domain];
        if (domain == 0) {
            UPDATE_REG(0xA4600014, latency);
            UPDATE_REG(0xA460001C, pageSize);
            UPDATE_REG(0xA4600020, relDuration);
            UPDATE_REG(0xA4600018, pulse);
        } else {
            UPDATE_REG(0xA4600024, latency);
            UPDATE_REG(0xA460002C, pageSize);
            UPDATE_REG(0xA4600030, relDuration);
            UPDATE_REG(0xA4600028, pulse);
        }
        cHandle->type = pihandle->type;
        cHandle->latency = pihandle->latency;
        cHandle->pageSize = pihandle->pageSize;
        cHandle->relDuration = pihandle->relDuration;
        cHandle->pulse = pihandle->pulse;
    }
    IO_WRITE(0xA4600000, osVirtualToPhysical(dramAddr));
    IO_WRITE(0xA4600004, (pihandle->baseAddress | devAddr) & 0x1FFFFFFF);
    switch (direction) {
    case 0:
        IO_WRITE(0xA460000C, size - 1);
        break;
    case 1:
        IO_WRITE(0xA4600008, size - 1);
        break;
    default:
        return -1;
    }
    return 0;
}


