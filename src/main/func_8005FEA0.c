#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
void buildMultisquareTrail(u8 *);
void updateTrailGeometryState(void);
void func_80070C40(u16);
void func_80070C70(s16, s16);
void func_80070CB8(s16, s16);
void transformTrailPoint(s16 *, s16, s16);
extern u8 D_800D01A0[];
extern u8 *D_8011EF10;
extern u8 *D_8011F260;

typedef struct { u8 v[4]; } U4;
typedef struct { u8 a; u8 b; u16 c; u16 d; } Trail;

/** Sets up the multisquare trail geometry, builds its vertices, and submits it for drawing. */
void func_8005FEA0(u8 arg0) {
    Trail t;
    u8 sp28[0x10];
    u8 sp1C[0xC];

    func_80070C40(0xB00);
    func_80070C70(0x500, 0xA00);
    func_80070CB8(*(s16 *)((u8 *)D_8011F260 + 0xB0), *(s16 *)((u8 *)D_8011F260 + 0xB2));
    updateTrailGeometryState();

    *(U4 *)sp1C = *(U4 *)((u8 *)&D_800D01A0[arg0 * 8]);
    *(U4 *)(sp1C + 8) = *(U4 *)((u8 *)&D_800D01A0[arg0 * 8 + 4]);
    *(s16 *)(sp1C + 4) = (*(s16 *)(sp1C + 0) + *(s16 *)(sp1C + 8)) >> 1;
    *(s16 *)(sp1C + 6) = (*(s16 *)(sp1C + 2) + *(s16 *)(sp1C + 0xA)) >> 1;
    transformTrailPoint((s16 *)sp28, *(s16 *)(sp1C + 0) * 4, *(s16 *)(sp1C + 2) * 4);
    transformTrailPoint((s16 *)(sp28 + 4), *(s16 *)(sp1C + 4) * 4, *(s16 *)(sp1C + 6) * 4);
    transformTrailPoint((s16 *)(sp28 + 8), *(s16 *)(sp1C + 8) * 4, *(s16 *)(sp1C + 0xA) * 4);
    transformTrailPoint((s16 *)(sp28 + 0xC), *(s16 *)(sp1C + 8) * 4, *(s16 *)(sp1C + 0xA) * 4);

    t.a = 0xFF;
    t.b = 0xFF;
    t.c = 0xC0;
    t.d = 0xC0;
    buildMultisquareTrail(sp28);
    *(s16 *)((u8 *)D_8011EF10 + 0x14) = 0x127;
    *(s16 *)((u8 *)D_8011EF10 + 0x16) = 0xB7;
}
