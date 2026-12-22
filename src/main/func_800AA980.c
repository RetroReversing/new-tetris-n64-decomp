#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { s32 unk0; s32 unk4; u8 pad8[0x38]; } Ent;
typedef struct {
    s32 unk0; s32 unk4; u8 pad8[8]; s32 count; u8 pad14[0x14];
    s32 unk28; s32 unk2C; s32 unk30; s32 unk34; s32 unk38; s32 unk3C; s32 unk40; s32 unk44; s32 unk48;
} Hdr;
void func_800ABAB8();

void func_800AA980(Hdr *arg0) {
    Ent *p;
    s32 n;

    if (*(u8 **)&arg0->unk28 != 0) {
        arg0->unk28 = arg0->unk28 + (s32)arg0 + 0x10;
        p = (Ent *)arg0->unk28;
        for (n = arg0->count; n != 0; n--) {
            p->unk4 = p->unk4 + (s32)arg0 + 0x10;
            p++;
        }
    }
    if (*(u8 **)&arg0->unk30 != 0) {
        arg0->unk30 = arg0->unk30 + (s32)arg0 + 0x10;
    }
    if (*(u8 **)&arg0->unk2C != 0) {
        arg0->unk2C = arg0->unk2C + (s32)arg0 + 0x10;
        func_800ABAB8(arg0->unk2C, (s32)arg0 + 0x10);
    }
    if (*(u8 **)&arg0->unk38 != 0) {
        arg0->unk38 = arg0->unk38 + (s32)arg0 + 0x10;
    }
    if (*(u8 **)&arg0->unk3C != 0) {
        arg0->unk3C = arg0->unk3C + (s32)arg0 + 0x10;
    }
    if (*(u8 **)&arg0->unk40 != 0) {
        arg0->unk40 = arg0->unk40 + (s32)arg0 + 0x10;
    }
    if (*(u8 **)&arg0->unk44 != 0) {
        arg0->unk44 = arg0->unk44 + (s32)arg0 + 0x10;
    }
    arg0->unk4 = 0;
    arg0->unk48 = arg0->unk48 + (s32)arg0 + 0x10;
}

