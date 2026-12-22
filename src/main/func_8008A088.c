#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} VoiceInfo;
typedef struct {
    VoiceInfo *unk0;
    VoiceInfo unk4;
    s8 unk14;
    s32 unk18;
    u8 unk1C[8];
} VoiceSlot;
typedef struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[8];
    u8 unk10[8];
} VoiceSample;
typedef struct {
    u8 pad0[0x20];
    s32 unk20[16];
    s32 unk60[16];
    u8 padA0[0x70];
    VoiceSlot unk110[16];
    VoiceSample **unk350;
    u8 unk354[16][2];
} VoicePool;
typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3[8];
} VoiceEntry;
typedef struct {
    VoiceEntry *unk0;
} VoiceTable;

u8 func_80089EDC(void *, s32);
void func_800B3BFC(u8 *);
extern s32 D_800D3910;
extern u8 D_800DF908[];
extern u8 D_800DF97C[];
extern u8 D_80128AB0[];
extern VoiceTable *D_80128AD4;
extern u8 D_80128DE0[];

u8 *func_8008A088(VoicePool *arg0, VoiceTable *arg1, u8 arg2, u8 arg3) {
    u8 sp37;
    u8 sp36;
    u8 sp35;
    u8 sp34;
    u8 sp33;
    u8 sp28[8];
    s32 sp24;
    s32 sp20;
    s32 sp1C;

    if (D_80128AD4 != arg1) {
        func_800B3BFC(D_800DF908);
        return D_80128AB0;
    }
    sp1C = 0xFF;
    for (sp24 = 0; sp24 < 8; sp24++) {
        if (D_80128DE0[sp24] == arg2) {
            arg0->unk110[sp24].unk14 = 1;
            if (sp1C == 0xFF) {
                sp1C = sp24;
            }
        }
    }
    if (sp1C != 0xFF) {
        return (u8 *)arg0 + (sp1C * 0x24) + 0x110;
    }
    sp36 = arg1->unk0[arg2].unk2;
    sp35 = arg1->unk0[arg2].unk1;
    for (sp24 = 0; sp24 < sp35; sp24++) {
        sp28[sp24] = arg1->unk0[arg2].unk3[sp24];
    }
    sp33 = 0xFF;
    for (sp24 = 0; sp24 < sp35; sp24++) {
        sp37 = func_80089EDC(arg0, sp36 - sp24);
        if (sp37 == 0xFF) {
            sp37 = func_80089EDC(arg0, 0xF0);
            if (sp37 == 0xFF) {
                func_800B3BFC(D_800DF97C);
                return D_80128AB0;
            }
        }
        arg0->unk110[sp37].unk0 = &arg0->unk110[sp33].unk4;
        arg0->unk354[sp37][0] = 2;
        arg0->unk354[sp37][1] = 2;
        if (sp33 == 0xFF) {
            sp33 = sp37;
        }
        for (sp34 = 0; sp34 < 2; sp34++) {
            arg0->unk20[sp37] = 0;
            arg0->unk60[sp37] = 0;
        }
        if (arg3 != 0) {
            arg0->unk110[sp37].unk0->unk1 = arg3;
            arg0->unk110[sp37].unk0->unk2 = 1;
        } else {
            arg0->unk110[sp37].unk0->unk1 = 0;
            arg0->unk110[sp37].unk0->unk2 = 0;
        }
        D_80128DE0[sp37] = arg2;
        arg0->unk110[sp37].unk14 = 0;
        arg0->unk110[sp37].unk4.unk4 = arg0->unk350[sp28[sp24]]->unk0;
        arg0->unk110[sp37].unk4.unk8 = arg0->unk110[sp37].unk4.unk4 + arg0->unk350[sp28[sp24]]->unk4;
        arg0->unk110[sp37].unk18 = arg0->unk350[sp28[sp24]]->unk4;
        for (sp20 = 0; sp20 < 8; sp20++) {
            arg0->unk110[sp37].unk1C[sp20] = arg0->unk350[sp28[sp24]]->unk10[sp20];
        }
        arg0->unk20[sp37] = sp36 - sp24;
        arg0->unk60[sp37] = D_800D3910 - sp24;
    }
    return (u8 *) &arg0->unk110[sp33];
}

