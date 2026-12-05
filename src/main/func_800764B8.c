#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct {
    /* 0x00 */ u16 unk_00[0x1E];
    /* 0x3C */ u16 unk_3C[0x1E];
    /* 0x78 */ u8 unk_78;
    /* 0x79 */ u8 unk_79[7];
    /* 0x80 */ s32 *unk_80;
    /* 0x84 */ s32 *unk_84;
    /* 0x88 */ u8 unk_88[4];
    /* 0x8C */ u8 unk_8C;
    /* 0x8D */ u8 unk_8D[3];
    /* 0x90 */ f32 unk_90;
    /* 0x94 */ f32 unk_94;
} S_D_800D1030;

extern void func_8004A34C(void);
extern void func_800746C0(void *, s32, s32);
extern s32 func_80074888(void *, s32);
extern s32 func_8007E03C(s32);
extern s32 D_5206B0;

void func_800764B8(S_D_800D1030 *arg0) {
    s32 sp24;

    func_8004A34C();
    arg0->unk_80 = (s32 *)func_8007E03C(arg0->unk_78 * 4);
    arg0->unk_84 = (s32 *)func_8007E03C(arg0->unk_78 * 4);
    sp24 = 0;
    if ((s32)arg0->unk_78 > 0) {
        do {
            arg0->unk_80[sp24] = func_8007E03C(func_80074888(&D_5206B0, arg0->unk_00[sp24]));
            func_800746C0(&D_5206B0, arg0->unk_80[sp24], arg0->unk_00[sp24]);
            if (arg0->unk_3C[sp24] != 0) {
                arg0->unk_84[sp24] = func_8007E03C(func_80074888(&D_5206B0, arg0->unk_3C[sp24]));
                func_800746C0(&D_5206B0, arg0->unk_84[sp24], arg0->unk_3C[sp24]);
            }
        } while (++sp24 < (s32)arg0->unk_78);
    }
    if (arg0->unk_8C != 0) {
        arg0->unk_90 = (f32)(1.0 / (f64)(f32)((s32)arg0->unk_78 / 2));
        arg0->unk_94 = 0.0f;
    }
}

