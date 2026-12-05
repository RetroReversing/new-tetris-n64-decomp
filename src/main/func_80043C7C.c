#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct {
    /* 0x00 */ s8 unk_00;
    /* 0x01 */ s8 unk_01;
    /* 0x02 */ u8 unk_02[2];
    /* 0x04 */ void *unk_04;
    /* 0x08 */ void **unk_08;
} S_func_80043C7C_arg0;

extern void *D_800CF59C[];
extern void *D_800CF7D0[];

void func_8004A34C(void);
s32 func_80046218(s8);
void func_800476F0(s8, s32);
void func_80076EC0(void *, s32);
void func_800773B8(void *);
void func_800A4620(s32 *);
void func_800A4644(s32 *);
void func_800A4654(s32);

void func_80043C7C(S_func_80043C7C_arg0 *arg0) {
    register s32 var_s0;
    register s8 temp_s1;

    func_8004A34C();
    temp_s1 = (s8)func_80046218(arg0->unk_01);
    arg0->unk_08 = (void **)D_800CF59C[temp_s1];
    temp_s1 = (s8)func_80046218(arg0->unk_01);
    arg0->unk_04 = D_800CF7D0[temp_s1];
    var_s0 = 0;
    while (arg0->unk_08[var_s0] != 0) {
        func_80076EC0(arg0->unk_08[var_s0], 1);
        if (var_s0 != 0) {
            func_800A4620(*(s32 **)arg0->unk_08[var_s0]);
        }
        if (var_s0 == 1) {
            func_800A4654(*(s32 *)arg0->unk_08[var_s0]);
        } else {
            func_800A4644(*(s32 **)arg0->unk_08[var_s0]);
        }
        if (var_s0 == 2) {
            ((u8 *)arg0->unk_08[var_s0])[0x20] |= 4;
            (*(s32 **)((s8 *)*(s32 **)arg0->unk_08[var_s0] + 8))[12] = 0;
        }
        func_800773B8(arg0->unk_08[var_s0]);
        var_s0 = (var_s0 + 1) & 0xFF;
    }
    temp_s1 = (s8)func_80046218(arg0->unk_01);
    func_800476F0(temp_s1, 1);
}

