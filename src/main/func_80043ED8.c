#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct {
    /* 0x00 */ s8 unk_00;
    /* 0x01 */ s8 unk_01;
    /* 0x02 */ u8 unk_02[2];
    /* 0x04 */ void *unk_04;
    /* 0x08 */ void **unk_08;
} S_func_80043ED8_arg0;

typedef struct {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ f32 unk_18;
} S_func_80043ED8_sub;

typedef struct {
    /* 0x000 */ u8 pad[0x1D0];
    /* 0x1D0 */ S_func_80043ED8_sub *unk_1D0;
} S_func_80043ED8_obj;

extern void *D_800CF5B8[];
extern void *D_800CF7EC[];
extern void *D_800E1F68;

s32 func_80046218(s8);
void func_80076EC0(void *, s32);
void func_800A4654(s32);
void func_800A678C(void *, void *);
void *func_800A6A74(s32);
void func_800476F0(s8, s32);

void func_80043ED8(S_func_80043ED8_arg0 *arg0) {
    register s32 var_s0;
    register s8 temp_s1;
    register s8 temp_s2;

    temp_s1 = (s8)func_80046218(arg0->unk_01);
    arg0->unk_08 = (void **)D_800CF5B8[temp_s1];
    arg0->unk_04 = D_800CF7EC[temp_s1];
    var_s0 = 0;
    while (arg0->unk_08[var_s0] != 0) {
        func_80076EC0(arg0->unk_08[var_s0], 1);
        func_800A4654(*(s32 *)arg0->unk_08[var_s0]);
        if (temp_s1 == 0) {
            ((S_func_80043ED8_obj *)*(void **)arg0->unk_08[var_s0])->unk_1D0->unk_18 = 1.0f;
            D_800E1F68 = func_800A6A74(0x574);
        } else if (temp_s1 == 6) {
            ((S_func_80043ED8_obj *)*(void **)arg0->unk_08[var_s0])->unk_1D0->unk_18 = 1.0f;
            D_800E1F68 = func_800A6A74(0x578);
        } else {
            D_800E1F68 = 0;
        }
        if (D_800E1F68 != 0) {
            func_800A678C(*(void **)arg0->unk_08[var_s0], D_800E1F68);
            ((S_func_80043ED8_obj *)*(void **)arg0->unk_08[var_s0])->unk_1D0->unk_18 = 0.0f;
        }
        var_s0 = (var_s0 + 1) & 0xFF;
    }
    temp_s2 = (s8)func_80046218(arg0->unk_01);
    func_800476F0(temp_s2, 2);
}

