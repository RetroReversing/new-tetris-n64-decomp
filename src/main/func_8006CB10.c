#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_8006C09C(u8 *);
void func_8006C160(u8 *, s32);
void func_8006C318(u8 *);
void func_8006C5C4(u8 *, s32);
void func_8006C644(u8 *);
void func_8006C690(u8 *, s32);
void func_8006CA90(void *);
void func_8008A5C8(s32 *, s32 *, s32);
extern s32 D_800D3A90;
extern s32 D_801235B0;

u8 func_8006CB10(u8 *arg0, s32 arg1) {
    do {
        switch (arg0[0]) {
        case 2:
            func_8006CA90(arg0);
            break;
        case 3:
            func_8006C09C(arg0);
            func_8008A5C8(&D_801235B0, &D_800D3A90, 8);
            func_8008A5C8(&D_801235B0, &D_800D3A90, 0x14);
            break;
        case 4:
            func_8006C160(arg0, arg1);
            break;
        case 5:
            func_8008A5C8(&D_801235B0, &D_800D3A90, 8);
            func_8008A5C8(&D_801235B0, &D_800D3A90, 0x15);
            func_8006C318(arg0);
            break;
        case 6:
            func_8006C5C4(arg0, arg1);
            break;
        case 7:
            func_8006C644(arg0);
            break;
        case 8:
            func_8006C690(arg0, arg1);
            break;
        }
    } while (arg0[2] == 0);
    return arg0[1];
}

