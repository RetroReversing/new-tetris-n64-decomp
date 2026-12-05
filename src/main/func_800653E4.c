#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_800702E4(s8 *);
s32 func_8006531C(volatile unsigned int, s32);

typedef struct { char b[4]; } U4_800653E4;
void func_800653E4(u8 *arg0, void *arg1, U4_800653E4 arg2, U4_800653E4 arg3, u16 arg4, u8 arg5) {
    register s32 var_s0;

    *(s32 *)((s8 *)arg0 + 4) = (s32)arg1;
    *(U4_800653E4 *)((s8 *)arg0 + 0xE) = arg2;
    var_s0 = 0;
    *(U4_800653E4 *)((s8 *)arg0 + 0xA) = arg3;
    *(u16 *)((s8 *)arg0 + 8) = arg4;
    *(u8 *)((s8 *)arg0 + 0) = arg5;
    do {
        func_800702E4((s8 *)((s8 *)arg0 + var_s0 * 0x138 + 0x18));
        var_s0 += 1;
    } while (var_s0 < 4);
    func_8006531C((volatile unsigned int)arg0, *(s32 *)((s8 *)arg1 + 0x18));
}
