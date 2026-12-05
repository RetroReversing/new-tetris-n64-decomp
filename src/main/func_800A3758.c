#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
u64 osGetTime(void);
extern u32 D_80129340;
extern f32 D_80129358;

void func_800A3758(void) {
    u8 var_a0;

    D_80129340 = (u32)osGetTime();
    D_80129358 = (f32)(D_80129340 / 100001U);
    for (var_a0 = 1; var_a0 < 5; var_a0++) {
        (&D_80129340)[var_a0] = D_80129340;
        (&D_80129358)[var_a0] = D_80129358;
    }
}
