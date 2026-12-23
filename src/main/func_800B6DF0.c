#include "decompdecomp_sync_6133539f3479c4b00ea5.h"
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

extern PiHandle parallelInterfaceHandle0;
extern PiHandle parallelInterfaceHandle1;

/**
 * Sets up the two parallel interface handles with their device type and timing values read from the
 * N64 PI registers. The hardware initializer calls this before using either handle.
 */
void func_800B6DF0(void) {
    parallelInterfaceHandle0.type = 7;
    parallelInterfaceHandle0.latency = *(volatile u32 *) 0xA4600014;
    parallelInterfaceHandle0.pulse = *(volatile u32 *) 0xA4600018;
    parallelInterfaceHandle0.pageSize = *(volatile u32 *) 0xA460001C;
    parallelInterfaceHandle0.relDuration = *(volatile u32 *) 0xA4600020;
    parallelInterfaceHandle1.type = 7;
    parallelInterfaceHandle1.latency = *(volatile u32 *) 0xA4600024;
    parallelInterfaceHandle1.pulse = *(volatile u32 *) 0xA4600028;
    parallelInterfaceHandle1.pageSize = *(volatile u32 *) 0xA460002C;
    parallelInterfaceHandle1.relDuration = *(volatile u32 *) 0xA4600030;
}

