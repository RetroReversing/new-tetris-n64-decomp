#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct S_out80041170 {
    s8 unk_0;
    u8 unk_1;
    u8 unk_2;
} S_out80041170;

typedef struct S_src80041170 {
    u8 unk_0;
    u8 unk_1;
    u8 unk_2;
    u8 unk_3;
} S_src80041170;

s32 func_8006AB84(u32);
extern u8 *D_8011FBD0;

s32 func_80041170(S_out80041170 *arg0, u8 arg1) {
    register s32 var_s0;
    register S_src80041170 *temp_s1;

    if ((arg0 == NULL) || (D_8011FBD0 == NULL)) {
        return 0;
    }
    temp_s1 = *(S_src80041170 **)((u8 *)D_8011FBD0 + (arg1 << 2) + 4);
    if (temp_s1->unk_1 == 7) {
        var_s0 = 0;
        arg0->unk_0 = 7;
        arg0->unk_1 = 7;
    } else {
        if (func_8006AB84(temp_s1->unk_3) != 0) {
            arg0->unk_0 = 0xA;
        } else {
            arg0->unk_0 = 9;
        }
        var_s0 = 1;
        arg0->unk_1 = temp_s1->unk_1;
    }
    arg0->unk_2 = temp_s1->unk_2;
    return var_s0;
}

