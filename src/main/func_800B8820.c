#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
s32 __osAiDeviceBusy();                             /* extern */
s32 osVirtualToPhysical(s32);                       /* extern */
extern u8 D_800DB060;
extern s32 D_A4500000;
extern s32 D_A4500004;

s32 func_800B8820(s32 arg0, s32 arg1) {
    s32 sp1C;

    do { sp1C = arg0;
    if (D_800DB060 != 0) {
        sp1C = arg0 - 0x2000;
    }
    if (!((arg0 + arg1) & 0x1FFF)) {
        D_800DB060 = 1;
    } else {
        D_800DB060 = 0;
    }
    if (__osAiDeviceBusy() != 0) {
        return -1;
    }
    *(volatile s32 *)0xA4500000 = osVirtualToPhysical(sp1C);
    *(volatile s32 *)0xA4500004 = arg1; } while (0);
    return 0;
}

