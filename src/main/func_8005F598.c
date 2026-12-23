#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

s32 osDpSetNextBuffer(void *, u64);
s64 osGetTime(void);
s32 osSpTaskLoad(void *);
s32 osSpTaskStartGo(void *);
s32 osWritebackDCacheAll(void);
extern s32 D_800D0188;
extern s32 D_800D018C;

/**
 * Submits an RSP task when provided and queues a separate display-list task when it differs. It
 * updates the scheduler's active task pointers and display processor status flags.
 */
void func_8005F598(void *scheduler, u8 *rspTask, u8 *displayListTask) {
    s32 sp1C;

    if (rspTask != NULL) {
        if (M2C_FIELD(rspTask, s32 *, 0x10) == 2) {
            osWritebackDCacheAll();
        }
        M2C_FIELD(rspTask, s32 *, 4) = M2C_FIELD(rspTask, s32 *, 4) & ~0x30;
        M2C_FIELD(rspTask, s64 *, 0x58) = osGetTime();
        osSpTaskLoad(rspTask + 0x10);
        osSpTaskStartGo(rspTask + 0x10);
        M2C_FIELD(scheduler, u8 **, 0x274) = rspTask;
        if (rspTask == displayListTask) {
            M2C_FIELD(scheduler, u8 **, 0x278) = displayListTask;
        }
    }
    if ((displayListTask != NULL) && (displayListTask != rspTask)) {
        sp1C = osDpSetNextBuffer(M2C_FIELD(displayListTask, void **, 0x38),
                                 M2C_FIELD(M2C_FIELD(displayListTask, u8 **, 0x3C), u64 *, 0));
        D_800D0188 = 1;
        D_800D018C = 0;
        M2C_FIELD(scheduler, u8 **, 0x278) = displayListTask;
    }
}

