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

s32 func_800A7374(S_800A7374_entry *arg0) {
    register S_800A7374_global *g = &D_801293F0;
    s32 temp2;
    int temp;
    unsigned int temp3;

    g->unk_3C = 0x220405;
    g->unk_40 = 0xD0000;
    g->unk_4C = 0;
    g->unk_48 = 0;
    g->unk_49 = 0;
    g->unk_4A = 0;
    g->unk_4B = 0;
    g->unk_50 = 0x442078;
    g->unk_54 = 0x112078;
    g->unk_44 = 0x2000;

    temp2 = ~g->unk_40;
    temp3 = (unsigned int) ((0xD9000000) | (((temp2 & 0xFFFFFF))));
    arg0->f0 = temp3;
    arg0->f0 = 0xD9FFFFFF;
    arg0->f4 = 0;
    arg0->f0 = 0xE3000A01;
    arg0->f4 = g->unk_3C;
    arg0->f4 = g->unk_4C;
    arg0++;
    arg0->f0 = 0xFA000000;
    arg0++;
    temp = (g->unk_48 << 24) | (g->unk_49 << 16) | (g->unk_4A << 8) | g->unk_4B;
    arg0->f4 = temp;
    arg0->f0 = 0xE200001C;
    arg0++;
    arg0->f4 = g->unk_50 | g->unk_54;
    arg0->f0 = 0xE3001201;
    arg0++;
    arg0++;
    arg0++;
    arg0->f4 = g->unk_44;

    D_80129390 = *g;
    return (s32)arg0;
}
