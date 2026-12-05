#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct {
    s8 unk0[4];
    s32 *unk4;
    s32 **entries;
} S_func_8004411C_arg0;

extern s32 *D_800CF510[];
extern s32 *D_800CF744[];
void func_80076EC0();
void func_800A4654();

void func_8004411C(S_func_8004411C_arg0 *arg0) {
    register u8 var_s0;
    arg0->entries = D_800CF510[arg0->unk0[1]];
    var_s0 = 0;
    arg0->unk4 = D_800CF744[arg0->unk0[1]];
    if (arg0->entries[var_s0]) {
        do {
            func_80076EC0(arg0->entries[var_s0], 1);
            func_800A4654(*arg0->entries[var_s0]);
            var_s0++;
        } while (arg0->entries[var_s0]);
    }
}

