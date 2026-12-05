#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct {
    u8 unk_00[8];
    u8 unk_08[2];
    u8 unk_0A;
    u8 unk_0B;
    u32 unk_0C;
    u32 unk_10;
    u16 unk_14;
    u16 unk_16;
} S_func_800796C8_rec;

typedef struct {
    u8 unk_00[0x1704];
    S_func_800796C8_rec unk_1704[20];
} S_func_800796C8_arg1;

void func_800795D8(s32, void *, u32, s32);

void func_800796C8(s32 arg0, S_func_800796C8_arg1 *arg1, u32 arg2, s32 arg3) {
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    S_func_800796C8_rec *src;
    S_func_800796C8_rec *dst;

    for (var_s0 = 0; var_s0 < 20; var_s0++) {
        if (arg1->unk_1704[var_s0].unk_0A == 0 && arg1->unk_1704[var_s0].unk_0B == 0) {
            func_800795D8(arg0, &arg1->unk_1704[var_s0], arg2, arg3);
            break;
        }
    }
    if (var_s0 == 20) {
        for (var_s0 = 0; var_s0 < 20; var_s0++) {
            if (arg1->unk_1704[var_s0].unk_0C < arg2) {
                for (var_s1 = 18; var_s1 >= var_s0; var_s1--) {
                    src = &arg1->unk_1704[var_s1];
                    dst = &arg1->unk_1704[var_s1 + 1];
                    for (var_s2 = 0; var_s2 < 8; var_s2++) {
                        dst->unk_00[var_s2] = src->unk_00[var_s2];
                    }
                    dst->unk_0A = src->unk_0A;
                    dst->unk_0B = src->unk_0B;
                    dst->unk_0C = src->unk_0C;
                    dst->unk_10 = src->unk_10;
                    dst->unk_14 = src->unk_14;
                    dst->unk_16 = src->unk_16;
                }
                func_800795D8(arg0, &arg1->unk_1704[var_s0], arg2, arg3);
                return;
            }
        }
    }
}

