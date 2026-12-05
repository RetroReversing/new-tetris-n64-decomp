#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern u8 D_800D2DFC[];

typedef union {
    s32 i;
    struct { u8 b0, b1, b2, b3; } bytes;
} U80078424;

typedef struct S_D_80110A00 {
    u8 pad[0xC0];
    u16 unk_C0;
    u16 unk_C2;
} S_D_80110A00;

u8 func_80078300(S_D_80110A00 *arg0) {
    U80078424 sp4;
    s32 sp0;

    if ((arg0->unk_C0 != 0) && ((arg0->unk_C0 / 60) != 0)) {
        sp0 = (s32)((f32)arg0->unk_C2 / (f32)((f64)(f32)arg0->unk_C0 / 60.0));
        for (sp4.i = 0; sp4.i < 30; sp4.i++) {
            if (sp0 < D_800D2DFC[sp4.i]) {
                return sp4.bytes.b3;
            }
        }
        return 29;
    }
    return 0;
}

