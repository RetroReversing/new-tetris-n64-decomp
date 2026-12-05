#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { u8 b[4]; } FourB800683E4;

typedef struct S_arg800683E4 {
    u8 unk_00[0xA];
    u16 unk_0A;
    u8 unk_0C[2];
    s16 unk_0E;
    u8 unk_10[2];
    u16 unk_12;
    s16 unk_14;
    s16 unk_16;
    u8 unk_18[4];
} S_arg800683E4;

typedef struct S_sub800683E4 {
    s8 unk_0;
    u8 unk_1[9];
    s16 unk_A;
    s16 unk_C;
    s16 unk_E;
    s16 unk_10;
} S_sub800683E4;

void func_80068248(u8 *, u8);
void func_80070D00(u16);
void func_80064FB0(void *);
void func_8006CF08(void *, void *);

void func_800683E4(u8 *arg0, u8 arg1) {
    register S_sub800683E4 *sub;

    func_80068248(arg0 + 0x518, arg1);
    sub = (S_sub800683E4 *)(arg0 + 0x20);
    *(FourB800683E4 *)&sub->unk_E = *(FourB800683E4 *)&arg0[2];
    *(FourB800683E4 *)&sub->unk_A = *(FourB800683E4 *)&arg0[0xA];
    if (arg1 == 0xFF) {
        sub->unk_0 = (s8)(((S_arg800683E4 *)arg0)->unk_16 >> 4);
    } else {
        sub->unk_0 = (s8)(((u32)((S_arg800683E4 *)arg0)->unk_16 * arg1) >> 0xC);
    }
    func_80070D00(((S_arg800683E4 *)arg0)->unk_12);
    func_8006CF08("AFTER", "Minos_SetScale");
    func_80064FB0(sub);
    func_8006CF08("AFTER", "MobilePiece_Render");
}

