#include "common_local_source_12884902932.h"

u64 osGetTime(void);
extern u32 D_80129340;
extern f32 D_80129358;

void func_800A3550(void) {
    D_80129340 = (u32) osGetTime();
    D_80129358 = (f32) (D_80129340 / 100001U);
}
