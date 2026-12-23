#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
/**
 * Clears animation values selected by the group's bit mask. Group type 1 also resets twelve values in
 * the linked animation state.
 */
void func_800A6D08(void *arg0) {
    void *p; f32 *temp_v0; f32 *var_v1; void *temp_a1; s32 var_v0;
    if ((*(s32 *)((s8 *)arg0 + 0xC)) == 1) {
        p = arg0; temp_v0 = (*(f32 **)((s8 *)p + 0x10)); var_v1 = temp_v0 + 4; temp_a1 = (*(s32 **)((s8 *)temp_v0 + 0xC));
        (*(f32 *)((s8 *)temp_a1 + 0x16C)) = 0.0f; (*(f32 *)((s8 *)temp_a1 + 0x168)) = 0.0f; (*(f32 *)((s8 *)temp_a1 + 0x164)) = 0.0f;
        (*(f32 *)((s8 *)temp_a1 + 0x160)) = 0.0f; (*(f32 *)((s8 *)temp_a1 + 0x15C)) = 0.0f; (*(f32 *)((s8 *)temp_a1 + 0x158)) = 0.0f;
        (*(f32 *)((s8 *)temp_a1 + 0x154)) = 0.0f; (*(f32 *)((s8 *)temp_a1 + 0x150)) = 0.0f; (*(f32 *)((s8 *)temp_a1 + 0x14C)) = 0.0f;
        (*(f32 *)((s8 *)temp_a1 + 0x148)) = 0.0f; (*(f32 *)((s8 *)temp_a1 + 0x144)) = 0.0f; (*(f32 *)((s8 *)temp_a1 + 0x140)) = 0.0f;
    } else { p = arg0; var_v1 = (*(f32 **)((s8 *)p + 0x10)); }
    var_v0 = (*(s32 *)((s8 *)p + 0x14));
    if (var_v0 != 0) {
        do {
            if (var_v0 & 1) { *var_v1 = 0.0f; }
            var_v1++;
        } while ((var_v0 >>= 1) != 0);
    }
}

