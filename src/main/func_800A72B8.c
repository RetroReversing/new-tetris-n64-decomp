#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
extern char D_800E09B8[];
extern char D_800E09BC[];
extern char D_800E09C4[];
void func_800B3BFC();

void func_800A72B8(s32 (*arg0)[4], s32 arg1) {
    s32 i, j;
    func_800B3BFC(D_800E09B8);
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++)
            func_800B3BFC(D_800E09BC, arg0[i][j]);
        func_800B3BFC(D_800E09C4);
    }
}

