#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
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

/**
 * Waits for the PI bus to become idle, configures the selected device domain when its settings change,
 * then reads a 32-bit device register into the output pointer.
 */
s32 func_800C2F00(PiHandleRec *pihandle, u32 devAddr, u32 *data) {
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
    *data = IO_READ(pihandle->baseAddress | devAddr | 0xA0000000);
    return 0;
}


