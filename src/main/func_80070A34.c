#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct {
    /* 0x00 */ u8 flags;
    /* 0x01 */ u8 pad01;
    /* 0x02 */ u16 scale;
    /* 0x04 */ s16 f4;
    /* 0x06 */ u16 f6;
    /* 0x08 */ s16 f8;
    /* 0x0A */ s16 fA;
    /* 0x0C */ s16 fC;
    /* 0x0E */ s16 offE;
    /* 0x10 */ s16 off10;
    /* 0x12 */ s16 off12;
    /* 0x14 */ s16 off14;
    /* 0x16 */ s16 f16;
    /* 0x18 */ s16 f18;
    /* 0x1A */ s16 f1A;
    /* 0x1C */ s16 f1C;
} UnkStruct80070A34;

typedef struct { char b[4]; } U4;

extern UnkStruct80070A34 *D_8011FC10;

void func_80070A34(void) {
    register UnkStruct80070A34 *p = D_8011FC10;
    register u32 temp;

    if (p->flags & 8) {
        *(U4 *)&p->offE = *(U4 *)&p->f16;
    }
    if (p->flags & 0xD) {
        p->off12 = p->f1A + ((p->offE * p->scale) >> 14) + (p->scale >> 7);
        p->off14 = p->f1C + ((p->off10 * p->scale) >> 14) + (p->scale >> 7);
    }
    if (p->flags & 1) {
        p->f4 = (u32)(16777216.0f / (f32)p->scale + 0.5f);
    }
    if (p->flags & 3) {
        temp = ((u32)p->scale * p->f6) >> 8;
        p->f8 = p->f6 >> 1;
        p->fA = 0x200000U / temp;
        p->fC = 0x200000U / temp;
    }
    p->flags = 0;
}

