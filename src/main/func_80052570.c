#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern u8 D_80110A00[];
extern u8 D_8011EF20;
extern char D_800DCCEC[];
extern char D_800DCCF4[];
extern char D_800DCCFC[];
extern char D_800DCD20[];
extern char D_800DCD38[];
extern char D_800DCD50[];
extern char D_800DCD68[];
extern char D_800DCD74[];
extern char D_800DCD78[];

void func_8004A5A0(s32, s32, s32);
void func_800B3BFC();
s32 func_80050E60();
void func_800630EC(s32);
void func_80042B3C(void);
void func_8004129C(void);
void func_80050520(s32);
void func_80054AF4(s32);
void func_8007E328(s32);
void func_800534A4(void);
void func_8006B384(void);
void func_800763B4(void);
void func_800773D0(void *);
void func_80072988(void *);
void func_80075DB4(void *);
void func_80075F5C(void *);

void func_80052570(void) {
    register u8 *base = D_80110A00;
    register s32 var_s1;
    register s32 var_s2;
    register s32 var_s3;

    if (base[2] == 0) {
        func_8004A5A0((s32)D_800DCCEC, (s32)D_800DCCF4, 0x48D);
    }
    base[2] = 0;
    func_800B3BFC(D_800DCCFC);
    for (var_s1 = 0; var_s1 < base[5]; var_s1++) {
        if (func_80050E60(base, var_s1) != 0) {
            func_800B3BFC(D_800DCD20, var_s1);
        } else {
            func_800B3BFC(D_800DCD38, var_s1);
        }
    }
    func_800B3BFC(D_800DCD50);
    for (var_s2 = 0; var_s2 < base[5]; var_s2++) {
        if (func_80050E60(base, var_s2) != 0) {
            func_800B3BFC(D_800DCD68, var_s2);
        }
    }
    func_800B3BFC(D_800DCD74);
    func_800630EC(0);
    func_80042B3C();
    func_8004129C();
    for (var_s3 = 0; var_s3 < base[5]; var_s3++) {
        func_80050520(var_s3);
        func_80054AF4(*(s32 *)((base + 0xE12C) + (var_s3 * 4)));
        func_8007E328(*(s32 *)((base + 0xE12C) + (var_s3 * 4)));
        *(s32 *)(base + var_s3 * 4 + 0xE12C) = 0;
    }
    func_800534A4();
    func_8006B384();
    func_800763B4();
    func_800773D0(base + 8);
    func_80072988(base + 0xE0E8);
    func_80075DB4(base + 0x80);
    func_80075F5C(base + 0xE080);
    D_8011EF20 = 0;
    base[0] = 3;
    func_800B3BFC(D_800DCD78);
}

