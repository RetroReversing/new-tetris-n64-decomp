#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct S_func_800AB9B4_ret {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ volatile s32 unk_0C;
    /* 0x10 */ volatile s32 unk_10;
    /* 0x14 */ volatile s32 unk_14;
    /* 0x18 */ u8 pad[0xC];
    /* 0x24 */ volatile s32 unk_24;
} S_func_800AB9B4_ret;

typedef struct S_func_800AB9B4_arg0 {
    /* 0x00 */ u8 pad[2];
    /* 0x02 */ s16 type;
    /* 0x04 */ s32 ptr;
    /* 0x08 */ volatile s32 unk_08;
    /* 0x0C */ volatile s32 unk_0C;
} S_func_800AB9B4_arg0;

void func_800AB9B4(S_func_800AB9B4_arg0 *arg0, s32 arg1) {
    register S_func_800AB9B4_ret *p;

    arg0->ptr = arg0->ptr + arg1;
    if (arg0->unk_08 != 0) {
        arg0->unk_08 = arg0->unk_08 + arg1;
    }
    if (arg0->unk_0C != 0) {
        arg0->unk_0C = arg0->unk_0C + arg1;
    }
    switch (arg0->type) {
    case 0:
        p = (S_func_800AB9B4_ret *)arg0->ptr;
        if (p->unk_10 != 0) {
            p->unk_10 = p->unk_10 + arg1;
        }
        break;
    case 1:
        p = (S_func_800AB9B4_ret *)arg0->ptr;
        p->unk_00 = p->unk_00 + arg1;
        p->unk_04 = p->unk_04 + arg1;
        p->unk_08 = p->unk_08 + arg1;
        if (p->unk_0C != 0) {
            p->unk_0C = p->unk_0C + arg1;
        }
        if (p->unk_10 != 0) {
            p->unk_10 = p->unk_10 + arg1;
        }
        if (p->unk_14 != 0) {
            p->unk_14 = p->unk_14 + arg1;
        }
        if (p->unk_24 != 0) {
            p->unk_24 = p->unk_24 + arg1;
        }
        break;
    }
}

