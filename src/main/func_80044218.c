#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct {
    s32 pad0[2];
    s32 **entries;
} S_func_80044218_arg0;

extern s32 D_800E1F68;

void func_800A6AA8(s32);
void func_80077028(void *);
void func_8004A34C(void);

void func_80044218(S_func_80044218_arg0 *arg0) {
    register u8 var_s0;

    if (arg0 == 0) return;
    if (arg0->entries == 0) return;
    if (D_800E1F68 != 0) {
        func_800A6AA8(D_800E1F68);
        D_800E1F68 = 0;
    }
    var_s0 = 0;
    for (; arg0->entries[var_s0] != 0; var_s0++) {
        func_80077028(arg0->entries[var_s0]);
    }
    arg0->entries = 0;
    func_8004A34C();
}

