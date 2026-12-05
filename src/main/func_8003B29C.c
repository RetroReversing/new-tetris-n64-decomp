#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_800B3620(void *, void *, u8);
s32 func_800B3BFC(s32 *, u8, s32);
s32 osMotorInit(void *, void *, u8);
extern s32 D_800DB3A0;

struct __rows_arg0_4 {
    char pad[0x2360];
    struct { char p0[0x2]; u16 m2; } e[1];
};

void func_8003B29C(u8 *arg0) {
    s32 sp1C;
    u8 sp1B;

    for (sp1B = 0; sp1B < 4; sp1B++) {
        if ((((s32)arg0[0x2360] >> sp1B) & 1) &&
            (((struct __rows_arg0_4 *)arg0)->e[sp1B].m2 & 4) != 0 &&
            (((struct __rows_arg0_4 *)arg0)->e[sp1B].m2 & 4) != 0 &&
            ((sp1C = func_800B3620(arg0 + 0x258, arg0 + 0x238C + (8 * 13) * sp1B, sp1B)) == 0xA || sp1C == 0xB)) {
            sp1C = osMotorInit(arg0 + 0x258, arg0 + 0x238C + 0x68 * sp1B, sp1B);
            if (sp1C == 0) {
                *(u16 *)(arg0 + 0x25AE) = *(u16 *)(arg0 + 0x25AE) | (1 << sp1B);
                func_800B3BFC(&D_800DB3A0, sp1B, *(u16 *)(arg0 + 0x25AE) & 0xF);
            }
        }
    }
}

