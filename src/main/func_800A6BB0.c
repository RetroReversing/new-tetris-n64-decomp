#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
/**
 * Applies each enabled motion entry to the actor's joint position and rotation arrays, scaled by the
 * supplied weight.
 */
void func_800A6BB0(void *arg0, f32 arg1) {
    f32 *temp_t3, *temp_t5;
    f32 *var_a1, *var_a3, *var_v1;
    s32 temp_a2, var_t1, var_t2;
    u8 *temp_v0, *var_t0;
    temp_v0 = *((u8 **)((u8 *)arg0 + 0x10));
    var_v1 = (f32 *)(temp_v0 + 0x10);
    var_a1 = (f32 *)(*((s32 *)(temp_v0 + 0xC)) + 0x158);
    temp_a2 = *((s32 *)(temp_v0 + 0xC));
    var_a3 = (f32 *)(temp_a2 + 0x164);
    var_t0 = *((u8 **)((u8 *)arg0 + 0x1C));
    var_t1 = *((s32 *)((u8 *)arg0 + 0x14));
    var_t2 = 3;
    do { var_t2 -= 1; if (var_t1 & 1) {
        var_t0 += 0x14;
        *var_v1 += *(*(f32 **)(var_t0 - 4)) * arg1;
        *var_a1 += *((f32 *)(*((u8 **)(var_t0 - 4)) + 4)) * arg1;
        *var_a3 += *((f32 *)(*((u8 **)(var_t0 - 4)) + 8)) * arg1;
    } var_t1 >>= 1; var_v1++; var_a1++; var_a3++; } while (var_t2 != 0);
    var_t2 = 3;
    var_a1 = (f32 *)(*((s32 *)(temp_v0 + 0xC)) + 0x140);
    var_a3 = (f32 *)(*((s32 *)(temp_v0 + 0xC)) + 0x14C);
    do { var_t2 -= 1; if (var_t1 & 1) {
        var_t0 += 0x14;
        *var_v1 += *(*(f32 **)(var_t0 - 4)) * arg1;
        *var_a1 += *((f32 *)(*((u8 **)(var_t0 - 4)) + 4)) * arg1;
        *var_a3 += *((f32 *)(*((u8 **)(var_t0 - 4)) + 8)) * arg1;
    } var_t1 >>= 1; var_v1++; var_a1++; var_a3++; } while (var_t2 != 0);
    var_t2 = 3;
    do { var_t2 -= 1; if (var_t1 & 1) {
        var_t0 += 0x14;
        *var_v1 += *(*(f32 **)(var_t0 - 4)) * arg1;
    } var_t1 >>= 1; var_v1++; } while (var_t2 != 0);
}
