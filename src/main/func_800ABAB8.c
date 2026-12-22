#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { s32 unk0; s32 unk4; } Wave;
typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; } Inst;
typedef struct { u8 pad0[0x10]; s32 unk10; s32 unk14; } Key;
typedef struct { s32 unk0; s32 unk4; s32 unk8; } Env;
typedef struct {
    s32 count0; s32 count4; s32 count8; s32 countC;
    s32 unk10; s32 unk14; s32 unk18; s32 unk1C;
} Bank;
void func_800AB9B4();

void func_800ABAB8(Bank *arg0, s32 arg1) {
    s32 n;
    Wave *w;
    Inst *inst;
    Key *k;
    Env *e;

    if (*(u8 **)&arg0->unk10 != 0) {
        arg0->unk10 = arg0->unk10 + arg1;
    }
    if (*(u8 **)&arg0->unk14 != 0) {
        arg0->unk14 = arg0->unk14 + arg1;
    }
    if (*(u8 **)&arg0->unk18 != 0) {
        arg0->unk18 = arg0->unk18 + arg1;
    }
    if (*(u8 **)&arg0->unk1C != 0) {
        arg0->unk1C = arg0->unk1C + arg1;
    }
    w = (Wave *)arg0->unk14;
    for (n = arg0->count4; n != 0; n--) {
        w->unk4 = w->unk4 + arg1;
        w++;
    }
    inst = (Inst *)arg0->unk10;
    for (n = arg0->count0; n != 0; n--, inst++) {
        func_800AB9B4(inst, arg1);
    }
    k = (Key *)arg0->unk18;
    for (n = arg0->count8; n != 0; n--) {
        if (k->unk10 != 0) {
            k->unk14 = k->unk14 + arg1;
        }
        k++;
    }
    e = (Env *)arg0->unk1C;
    for (n = arg0->countC; n != 0; n--) {
        e->unk0 = e->unk0 + arg1;
        e->unk4 = e->unk4 + arg1;
        e->unk8 = 0;
        e++;
    }
}

