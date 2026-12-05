#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
#define F(expr, type, off) (*(type *)((s8 *)(expr) + (off)))

extern void func_8007B8A8(void *, s32, s32);
extern void func_8007BA38(void *);
extern s32 func_8007BD48(u8 *, u32);
extern void *func_8007E03C(s32);
extern void func_8007E328(void *);
extern void func_800B3BFC(char *, s32);
extern char D_800DDE08[];
extern s32 *D_8011FCF0;

void func_8007AF88(u8 *arg0, s32 arg1, s32 arg2) {
    s32 sp2C;
    void *sp28;
    register s32 var_s0;

    sp28 = func_8007E03C(0x18);
    F(sp28, s32, 0) = 0;
    F(sp28, s32, 4) = 8;
    F(sp28, s32, 8) = arg2;
    F(sp28, s32, 0xC) = arg1;
    F(arg0, u16, 0xD2) = (u16)(func_8007BD48(arg0, 0xB) & 0xFFFF);
    func_800B3BFC(D_800DDE08, *D_8011FCF0);
    sp2C = 0;
    do {
        if (arg0[sp2C] != 0) {
            var_s0 = arg0[sp2C] - 0x20;
        } else {
            var_s0 = arg0[sp2C];
        }
        func_8007B8A8(sp28, var_s0 & 0xFF, 6);
    } while (++sp2C < 8);
    func_8007B8A8(sp28, F(arg0, u8, 9), 8);
    func_8007B8A8(sp28, F(arg0, u8, 0xA), 8);
    func_8007B8A8(sp28, F(arg0, u8, 0xB), 5);
    sp2C = 0;
    do {
        func_8007B8A8(sp28, ((s32 *)arg0)[3 + sp2C], 0x11);
    } while (++sp2C < 5);
    sp2C = 0;
    do {
        func_8007B8A8(sp28, ((s32 *)arg0)[8 + sp2C], 0x11);
    } while (++sp2C < 5);
    sp2C = 0;
    do {
        func_8007B8A8(sp28, ((s32 *)arg0)[13 + sp2C], 0x11);
    } while (++sp2C < 5);
    sp2C = 0;
    do {
        func_8007B8A8(sp28, ((s32 *)arg0)[18 + sp2C], 0x11);
    } while (++sp2C < 5);
    sp2C = 0;
    do {
        func_8007B8A8(sp28, ((s32 *)arg0)[23 + sp2C], 0x11);
    } while (++sp2C < 5);
    sp2C = 0;
    do {
        func_8007B8A8(sp28, ((s32 *)arg0)[28 + sp2C], 0x11);
    } while (++sp2C < 5);
    sp2C = 0;
    do {
        func_8007B8A8(sp28, ((s32 *)arg0)[33 + sp2C], 0x11);
    } while (++sp2C < 5);
    sp2C = 0;
    do {
        func_8007B8A8(sp28, ((s32 *)arg0)[38 + sp2C], 0x11);
    } while (++sp2C < 5);
    sp2C = 0;
    do {
        func_8007B8A8(sp28, ((s32 *)arg0)[43 + sp2C], 0x11);
    } while (++sp2C < 5);
    func_8007B8A8(sp28, F(arg0, u16, 0xC0), 0xA);
    func_8007B8A8(sp28, F(arg0, u16, 0xC2), 0xE);
    func_8007B8A8(sp28, F(arg0, s32, 0xC4), 0x14);
    func_8007B8A8(sp28, F(arg0, s32, 0xC8), 0x1E);
    func_8007B8A8(sp28, F(arg0, s32, 0xCC), 0x1E);
    func_8007B8A8(sp28, F(arg0, u8, 0xD0), 1);
    func_8007B8A8(sp28, F(arg0, u16, 0xD2), 0x10);
    func_8007BA38(sp28);
    func_8007E328(sp28);
}
