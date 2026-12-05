#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_8006073C(void *, s8, s8);

struct __rows_arg0_2 { char pad[0x14]; struct { char p0[0x1]; s8 m1; } e[1]; };
struct __rows_arg0_3 { char pad[0x16]; struct { s8 m2; char p1[0x1]; } e[1]; };
void func_80067C1C(u8 *arg0, void *arg1) {
    register u32 i;
    register s32 temp_s1;
    register s8 temp_s2;

    func_8006073C(arg1, *(s8 *)(arg0 + 0x15), *(s8 *)(arg0 + 0x16));
    for (i = 1; i < 4; i++) {
        temp_s1 = (((struct __rows_arg0_2 *)arg0)->e[i].m1);
        temp_s2 = ((struct __rows_arg0_3 *)arg0)->e[i].m2;
        if (temp_s1 < *(s16 *)arg1) {
            *(s16 *)arg1 = temp_s1;
        }
        if (*(s16 *)((u8 *)arg1 + 4) < temp_s1) {
            *(s16 *)((u8 *)arg1 + 4) = temp_s1;
        }
        if (temp_s2 < *(s16 *)((u8 *)arg1 + 2)) {
            *(s16 *)((u8 *)arg1 + 2) = temp_s2;
        }
        if (*(s16 *)((u8 *)arg1 + 6) < temp_s2) {
            *(s16 *)((u8 *)arg1 + 6) = temp_s2;
        }
    }
}

