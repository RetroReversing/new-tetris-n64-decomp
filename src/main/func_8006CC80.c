#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_800472F0(s8 arg0, s32 arg1, u8 arg2);
void func_80051618(s32 *arg0);
void func_80051CB0(s32 *arg0);
void func_80051F30(s32 *arg0);
void func_80055000(void);
void func_800721A4(void);
s32 func_800721D8(void);
void func_80072248(void);
s32 func_800A3AF0(void);
extern s8 D_800CF838;
extern s8 D_800CFD48;
extern u8 D_800CFEE8;
extern u8 *D_800D05C0;
extern s8 D_801109F0;
extern s32 D_801109F4;
extern s32 D_80110A00;

void func_8006CC80(void) {
    register s32 temp_s0;

    temp_s0 = func_800721D8();
    D_801109F4 = func_800A3AF0();
    func_80051CB0(&D_80110A00);
    func_80051F30(&D_80110A00);
    func_80072248();
    switch (temp_s0) {
    case 1:
        func_800721A4();
        func_80051618(&D_80110A00);
        D_800CFEE8 = 9;
        D_800CFD48 = 1;
        break;
    case 2:
        temp_s0 = D_800D05C0[0x89];
        func_800721A4();
        D_801109F0 = 9;
        D_800CFEE8 = 8;
        D_800CFD48 = 1;
        func_800472F0(D_800CF838, 0, temp_s0);
        break;
    case 4:
        func_800721A4();
        func_80055000();
        break;
    }
}

