#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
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

extern UnkStruct80070A34 *gTrailGeometry;

/**
 * Applies pending updates to the shared trail geometry state, calculating scaled offsets and
 * reciprocal values before clearing its update flags.
 */
void func_80070A34(void) {
    register UnkStruct80070A34 *geometry = gTrailGeometry;
    register u32 scaledArea;

    if (geometry->flags & 8) {
        *(U4 *)&geometry->offE = *(U4 *)&geometry->f16;
    }
    if (geometry->flags & 0xD) {
        geometry->off12 = geometry->f1A + ((geometry->offE * geometry->scale) >> 14) + (geometry->scale >> 7);
        geometry->off14 = geometry->f1C + ((geometry->off10 * geometry->scale) >> 14) + (geometry->scale >> 7);
    }
    if (geometry->flags & 1) {
        geometry->f4 = (u32)(16777216.0f / (f32)geometry->scale + 0.5f);
    }
    if (geometry->flags & 3) {
        scaledArea = ((u32)geometry->scale * geometry->f6) >> 8;
        geometry->f8 = geometry->f6 >> 1;
        geometry->fA = 0x200000U / scaledArea;
        geometry->fC = 0x200000U / scaledArea;
    }
    geometry->flags = 0;
}

