#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct PiHandle {
    struct PiHandle *next;
    u8 type;
    u8 latency;
    u8 pageSize;
    u8 relDuration;
    u8 pulse;
    u8 domain;
} PiHandle;

extern PiHandle D_8012CF60;
extern PiHandle D_8012CFD8;

void func_800B6DF0(void) {
    D_8012CF60.type = 7;
    D_8012CF60.latency = *(volatile u32 *) 0xA4600014;
    D_8012CF60.pulse = *(volatile u32 *) 0xA4600018;
    D_8012CF60.pageSize = *(volatile u32 *) 0xA460001C;
    D_8012CF60.relDuration = *(volatile u32 *) 0xA4600020;
    D_8012CFD8.type = 7;
    D_8012CFD8.latency = *(volatile u32 *) 0xA4600024;
    D_8012CFD8.pulse = *(volatile u32 *) 0xA4600028;
    D_8012CFD8.pageSize = *(volatile u32 *) 0xA460002C;
    D_8012CFD8.relDuration = *(volatile u32 *) 0xA4600030;
}

