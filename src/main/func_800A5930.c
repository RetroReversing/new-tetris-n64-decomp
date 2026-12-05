#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
extern s32 D_80129540[];
void func_800A59C0(s32 *, s32 *);
void func_800AEE4C(s32 *, void *, s32 *, s32 *);
typedef struct { s32 w[16]; } Blob;

void func_800A5930(s32 *arg0, void *arg1) {
    if (*arg0 & 4) {
        func_800AEE4C(D_80129540, arg1, (s32 *)((s8 *)arg0 + 0xC), arg0);
    } else {
        *(Blob *)D_80129540 = *(Blob *)arg1;
    }
    func_800A59C0(arg0, D_80129540);
}
