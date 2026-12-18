#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { char b[4]; } U4;
typedef struct { U4 a, b, c; } Block;

typedef struct {
    /* 0x00 */ s8 unk00;
    /* 0x01 */ u8 pad01[1];
    /* 0x02 */ Block blk02;
    /* 0x0E */ Block blk0E;
    /* 0x1C */ void *unk1C;
} Dst;

typedef struct {
    /* 0x00 */ u8 pad00[0x18];
    /* 0x18 */ Block *unk18;
} Mid;

typedef struct {
    /* 0x00 */ u8 pad00[4];
    /* 0x04 */ Mid *unk04;
} Src;

extern Block D_800CFFFC;

void func_8006553C(Dst *arg0, Src *arg1) {
    arg0->unk00 = 0;
    arg0->unk1C = arg1;
    arg0->blk0E = *arg1->unk04->unk18;
    arg0->blk02 = D_800CFFFC;
}

