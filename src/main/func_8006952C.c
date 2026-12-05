#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern void func_80068FF0(void *, u8);
extern void func_800690E4(void *, u8);
extern void func_80069160(void *, u8);
extern void func_800692FC(void *, u8);
extern void func_8006942C(void *, u8);
extern void func_800694B0(void *, u8);
extern void func_80083560(char *, char *);
extern char D_800DD5A0[];
extern char D_800DD5B0[];

u8 func_8006952C(u8 *arg0, u8 arg1) {
    do {
        switch (arg0[0]) {
        case 0:
        case 1:
            arg0[0] = 0;
            arg0[2] = 1;
            arg0[3] = 1;
            break;
        case 2:
            func_80068FF0(arg0, arg1);
            break;
        case 3:
            func_800690E4(arg0, arg1);
            break;
        case 4:
            func_80069160(arg0, arg1);
            break;
        case 5:
            func_800692FC(arg0, arg1);
            break;
        case 6:
            func_8006942C(arg0, arg1);
            break;
        case 7:
            func_800694B0(arg0, arg1);
            break;
        default:
            func_80083560(D_800DD5A0, D_800DD5B0);
            break;
        }
    } while (arg0[3] == 0);
    return arg0[2];
}

