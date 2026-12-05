#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct {
    /* 0x0 */ u16 unk_0;
    /* 0x2 */ u8 pad_2[2];
    /* 0x4 */ s16 unk_4;
    /* 0x6 */ u8 pad_6[2];
    /* 0x8 */ u16 unk_8;
    /* 0xA */ u8 pad_A[2];
    /* 0xC */ s16 unk_C;
} S_arg80074C80;

s32 sins(u16);

void func_80074C80(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    register s32 temp_s0 = 0;
    register s32 temp_s1;
    if (arg1 != 0) {
        do {
            temp_s0 = sins(((S_arg80074C80 *)arg0)->unk_8) * ((S_arg80074C80 *)arg0)->unk_C;
            temp_s0 >>= 23;
            temp_s0 += arg2 >> 1;
            temp_s1 = ((S_arg80074C80 *)arg0)->unk_4 >> 8;
            if ((temp_s0 < 0) || (temp_s0 >= arg2) || (temp_s1 < 0) || (temp_s1 >= arg3)) {
                break;
            }
            *(s8 *)(arg4 + (temp_s0 + temp_s1 * arg2)) = (s8)((s32)((S_arg80074C80 *)arg0)->unk_0 >> 8);
            arg0 += 0x14;
            arg1 -= 1;
        } while (arg1 != 0);
    }
}

