#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct {
    s32 f0;
    s32 f4;
} S_800A7374_entry;

typedef struct {
    u8 pad[0x3C];
    s32 unk_3C;
    s32 unk_40;
    s32 unk_44;
    u8 unk_48;
    u8 unk_49;
    u8 unk_4A;
    u8 unk_4B;
    s32 unk_4C;
    s32 unk_50;
    s32 unk_54;
    u8 pad2[8];
} S_800A7374_global;

extern S_800A7374_global D_801293F0;
extern S_800A7374_global D_80129390;

S_800A7374_entry *func_800A7374(S_800A7374_entry *arg0) {

    D_801293F0.unk_3C = 0x220405;
    D_801293F0.unk_40 = 0xD0000;
    D_801293F0.unk_4C = 0;
    D_801293F0.unk_48 = 0;
    D_801293F0.unk_49 = 0;
    D_801293F0.unk_4A = 0;
    D_801293F0.unk_4B = 0;
    D_801293F0.unk_50 = 0x442078;
    D_801293F0.unk_54 = 0x112078;
    D_801293F0.unk_44 = 0x2000;
    { S_800A7374_entry *p = arg0++; p->f0 = 0xD9000000 | (~D_801293F0.unk_40 & 0xFFFFFF); p->f4 = 0; }
    { S_800A7374_entry *p = arg0++; p->f0 = 0xD9FFFFFF; p->f4 = D_801293F0.unk_3C; }
    { S_800A7374_entry *p = arg0++; p->f0 = 0xE3000A01; p->f4 = D_801293F0.unk_4C; }
    { S_800A7374_entry *p = arg0++; p->f0 = 0xFA000000; p->f4 = ((D_801293F0.unk_48 & 0xFF) << 24) | ((D_801293F0.unk_49 & 0xFF) << 16) | ((D_801293F0.unk_4A & 0xFF) << 8) | (D_801293F0.unk_4B & 0xFF); }
    { S_800A7374_entry *p = arg0++; p->f0 = 0xE200001C; p->f4 = D_801293F0.unk_50 | D_801293F0.unk_54; }
    { S_800A7374_entry *p = arg0++; p->f0 = 0xE3001201; p->f4 = D_801293F0.unk_44; }
    D_80129390 = D_801293F0;
    return arg0;
}

