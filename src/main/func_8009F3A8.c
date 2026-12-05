#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct S8009F3A8Record S8009F3A8Record;
typedef struct S8009F3A8Root S8009F3A8Root;

struct S8009F3A8Record {
    u8 unk_00[0x1C];
    f32 unk_1C;
    f32 unk_20;
    f32 unk_24;
    u8 unk_28[0x184];
    f32 unk_1AC;
    f32 unk_1B0;
    f32 unk_1B4;
    f32 unk_1B8;
    f32 unk_1BC;
    s32 unk_1C0;
    s32 unk_1C4;
    u8 unk_1C8;
    u8 unk_1C9[7];
};

struct S8009F3A8Root {
    u8 unk_00[0x114];
    s32 unk_114;
    u8 unk_118[0x10];
    f32 unk_128;
    u8 unk_12C[4];
    S8009F3A8Record *unk_130;
};

void func_8009F3A8(S8009F3A8Root *arg0, u8 arg1, s32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, u8 arg9) {
    arg0->unk_130[arg1].unk_1BC = arg8;
    arg0->unk_130[arg1].unk_1B8 = arg7;
    arg0->unk_130[arg1].unk_1C0 = arg2;
    arg0->unk_130[arg1].unk_1AC = arg3;
    arg0->unk_130[arg1].unk_1B0 = arg4;
    arg0->unk_130[arg1].unk_1B4 = arg5;
    arg0->unk_130[arg1].unk_1C = 0.0f;
    arg0->unk_130[arg1].unk_20 = 0.0f;
    arg0->unk_130[arg1].unk_24 = 0.0f;
    arg0->unk_128 = arg6;
    arg0->unk_114 = 0;
    arg0->unk_130[arg1].unk_1C4 = 0;
    arg0->unk_130[arg1].unk_1C8 = arg9;
}

