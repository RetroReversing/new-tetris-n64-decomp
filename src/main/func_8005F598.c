#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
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

void func_8005F598(void *arg0, u8 *arg1, u8 *arg2) {
    s32 sp1C;

    if (arg1 != NULL) {
        if (M2C_FIELD(arg1, s32 *, 0x10) == 2) {
            osWritebackDCacheAll();
        }
        M2C_FIELD(arg1, s32 *, 4) = M2C_FIELD(arg1, s32 *, 4) & ~0x30;
        M2C_FIELD(arg1, s64 *, 0x58) = osGetTime();
        osSpTaskLoad(arg1 + 0x10);
        osSpTaskStartGo(arg1 + 0x10);
        M2C_FIELD(arg0, u8 **, 0x274) = arg1;
        if (arg1 == arg2) {
            M2C_FIELD(arg0, u8 **, 0x278) = arg2;
        }
    }
    if ((arg2 != NULL) && (arg2 != arg1)) {
        sp1C = osDpSetNextBuffer(M2C_FIELD(arg2, void **, 0x38),
                                 M2C_FIELD(M2C_FIELD(arg2, u8 **, 0x3C), u64 *, 0));
        D_800D0188 = 1;
        D_800D018C = 0;
        M2C_FIELD(arg0, u8 **, 0x278) = arg2;
    }
}

