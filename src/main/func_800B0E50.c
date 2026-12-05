#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
s32 func_800B0E50(f32 arg0) {
    s32 temp_v0;
    u32 bits;

    if ((f64) arg0 > 1.0) arg0 = 1.0f;
    if ((f64) arg0 < 0.0) arg0 = 0.0f;
    bits = *(u32 *)&arg0;
    temp_v0 = ((s32) (bits & 0x7F800000) >> 0x17) - 0x7F;
    if (temp_v0 == 0) return 0xFF;
    bits = (bits & 0x7FFFFF | 0x800000) >> 0x10;
    if (temp_v0 < -8) return 0;
    if (temp_v0 < 0) bits >>= temp_v0;
    return bits & 0xFF;
}

