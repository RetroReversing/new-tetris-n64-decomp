#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct {
    char pad0[0x8];
    void *m8;
} Arg0;

typedef struct {
    char pad0[0x10];
    s32 m10;
    char pad14[0x14];
    u8 *m28;
} Temp;

typedef struct {
    char pad0[0xF0];
    f32 f0;
    f32 f4;
    f32 f8;
    char padFC[0x74];
    f32 f170;
    f32 f174;
    f32 f178;
    f32 f17C;
    f32 f180;
    f32 f184;
} Vtx;

typedef struct {
    char pad0[0xC];
    Vtx *m0C;
} Rec;

void func_800A60FC(void *arg0) {
    s32 n;
    Rec *p;

    p = (Rec *)((Temp *)((Arg0 *)arg0)->m8)->m28;
    n = ((Temp *)((Arg0 *)arg0)->m8)->m10;
    while (n != 0) {
        Vtx *v = p->m0C;
        v->f17C = v->f0 - v->f170;
        v->f180 = v->f4 - v->f174;
        v->f184 = v->f8 - v->f178;
        p = (Rec *)((u8 *)p + 0x40);
        n--;
    }
}

