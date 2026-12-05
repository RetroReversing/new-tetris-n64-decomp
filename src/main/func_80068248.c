#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { u8 b[4]; } FourB80068248;

typedef struct S_arg80068248 {
    u8 unk_00[0xA];
    u16 unk_0A;
    u8 unk_0C[2];
    s16 unk_0E;
    u8 unk_10[0x8];
    s8 unk_18;
    u8 unk_19[0xD];
    s16 unk_26;
    s16 unk_28;
} S_arg80068248;

typedef struct S_sub80068248 {
    s8 unk_0;
    u8 unk_1[0xD];
    s16 unk_E;
    s16 unk_10;
} S_sub80068248;

s32 func_80064FB0(void *);
void func_8006CF08(char *, char *);
void func_80070D00(u16);

void func_80068248(u8 *arg0, u8 arg1) {
    register S_sub80068248 *sub;

    sub = (S_sub80068248 *)(arg0 + 0x18);
    *(FourB80068248 *)&sub->unk_E = *(FourB80068248 *)&arg0[2];
    sub->unk_E += 0x80;
    sub->unk_10 += 0x80;
    if (arg1 == 0xFF) {
        sub->unk_0 = (s8)(((S_arg80068248 *)arg0)->unk_0E >> 4);
    } else {
        sub->unk_0 = (s8)(((u32)((S_arg80068248 *)arg0)->unk_0E * arg1) >> 0xC);
    }
    func_80070D00(((S_arg80068248 *)arg0)->unk_0A);
    func_8006CF08("NextPieceShadow:Render()", "Minos_SetScale");
    func_80064FB0(sub);
    func_8006CF08("NextPieceShadow:Render()", "MobilePiece_Render");
}

