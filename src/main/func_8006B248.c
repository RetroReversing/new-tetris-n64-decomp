#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern void func_8004A34C(void);
extern void func_800746C0(void *, s32, s32);
extern s32 func_80074888(void *, s32);
extern s32 func_8007E03C(s32);
extern void func_80083560(char *, char *);
extern s32 D_273A00;
extern s32 D_8011FBB0;
extern char D_800DD72C[];
extern char D_800DD754[];

void func_8006B248(u8 arg0) {
    func_8004A34C();
    switch (arg0) {
    case 1:
        D_8011FBB0 = func_8007E03C(func_80074888(&D_273A00, 0x7F));
        func_800746C0(&D_273A00, D_8011FBB0, 0x7F);
        break;
    case 2:
        D_8011FBB0 = func_8007E03C(func_80074888(&D_273A00, 0x80));
        func_800746C0(&D_273A00, D_8011FBB0, 0x80);
        break;
    case 3:
    case 4:
        D_8011FBB0 = func_8007E03C(func_80074888(&D_273A00, 0x81));
        func_800746C0(&D_273A00, D_8011FBB0, 0x81);
        break;
    default:
        func_80083560(D_800DD72C, D_800DD754);
        break;
    }
}

