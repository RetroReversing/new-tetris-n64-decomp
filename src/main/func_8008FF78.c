#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
#define F(expr, type, off) (*(type *)((s8 *)(expr) + (off)))
#define P(a) F(a, s8 *, 0x124)

extern void func_8004A34C(void);
extern void func_8007E328(void *);
extern s8 D_800D42B4[];
extern s8 D_800D5180[];
extern s8 D_800D5850[];
extern s8 D_800D5D48[];
extern s32 D_80129020;
extern s32 D_80129024;
extern s32 D_80129028;

void func_8008FF78(void *arg0) {
    u8 sp27;
    u8 sp26;
    s8 *sp20;
    u8 *sp1C;
    s8 *sp18;

    func_8004A34C();
    if ((P(arg0) == D_800D5850) || (P(arg0) == D_800D5D48) || (P(arg0) == D_800D42B4) || (P(arg0) == D_800D5180)) {
        if (D_80129028 != 0) {
            func_8007E328((void *)D_80129028);
            D_80129028 = 0;
        }
        if (D_80129020 != 0) {
            func_8007E328((void *)D_80129020);
            D_80129020 = 0;
        }
        if (D_80129024 != 0) {
            func_8007E328((void *)D_80129024);
            D_80129024 = 0;
        }
    }
    for (sp27 = 0; (F(P(arg0) + (sp27 * 0x38), u16, 0x24) & 0x8000) != 0x8000; sp27++) {
        if (F(P(arg0) + (sp27 * 0x38), u16, 0x24) & 0x1000) {
            sp20 = F(P(arg0) + (sp27 * 0x38), s8 *, 0x30);
            if (*F(sp20, s32 *, 0x3AC) != 0) {
                func_8007E328((void *)F(sp20, s32, 4));
                func_8007E328((void *)F(sp20, s32, 0x28));
            }
        }
        if (F(P(arg0) + (sp27 * 0x38), u16, 0x24) & 0x400) {
            sp1C = F(P(arg0) + (sp27 * 0x38), u8 *, 0x30);
            for (sp26 = 0; sp26 < *sp1C; sp26++) {
                if (F(F(sp1C, s32 *, 8) + (sp26 * 2), s32, 0) != 0) {
                    if (F(F(sp1C, u8 *, 4) + (sp26 * 0x24), s32, 0) != 0) {
                        func_8007E328((void *)F(F(sp1C, u8 *, 4) + (sp26 * 0x24), s32, 0));
                        F(F(sp1C, u8 *, 4) + (sp26 * 0x24), s32, 0) = 0;
                    }
                    if (F(F(sp1C, u8 *, 4) + (sp26 * 0x24), s32, 4) != 0) {
                        func_8007E328((void *)F(F(sp1C, u8 *, 4) + (sp26 * 0x24), s32, 4));
                        F(F(sp1C, u8 *, 4) + (sp26 * 0x24), s32, 4) = 0;
                    }
                }
            }
        }
        if (F(P(arg0) + (sp27 * 0x38), u16, 0x24) & 0x200) {
            sp18 = F(P(arg0) + (sp27 * 0x38), s8 *, 0x30);
            func_8007E328((void *)F(sp18, s32, 0x14));
        }
        if (F(P(arg0) + (sp27 * 0x38), u16, 0x24) & 2) {
            if (F(P(arg0) + (sp27 * 0x38), s32, 0) != 0) {
                func_8007E328((void *)F(P(arg0) + (sp27 * 0x38), s32, 0));
                F(P(arg0) + (sp27 * 0x38), s32, 0) = 0;
            }
            if (F(P(arg0) + (sp27 * 0x38), s32, 4) != 0) {
                func_8007E328((void *)F(P(arg0) + (sp27 * 0x38), s32, 4));
                F(P(arg0) + (sp27 * 0x38), s32, 4) = 0;
            }
        }
    }
}

