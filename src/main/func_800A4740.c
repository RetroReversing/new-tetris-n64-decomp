#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_800A4740(void *arg0, f32 *arg1, f32 *arg2, f32 *arg3) {
    f32 *var_a0;
    f32 *var_t0;
    f32 *var_v0;
    f32 temp_fv0;
    s32 var_t2;
    s32 i;
    void *temp_v0;
    u8 *var_t1;
    void *var_v1;

    (*(f32 *)((s8 *)arg1 + 0)) = 0.0f;
    (*(f32 *)((s8 *)arg1 + 4)) = 0.0f;
    (*(f32 *)((s8 *)arg1 + 8)) = 0.0f;
    (*(f32 *)((s8 *)arg2 + 0)) = 0.0f;
    (*(f32 *)((s8 *)arg2 + 4)) = 0.0f;
    (*(f32 *)((s8 *)arg2 + 8)) = 0.0f;
    (*(f32 *)((s8 *)arg3 + 0)) = 0.0f;
    (*(f32 *)((s8 *)arg3 + 4)) = 0.0f;
    (*(f32 *)((s8 *)arg3 + 8)) = 0.0f;
    temp_v0 = (*(s32 **)((s8 *)arg0 + 8));
    if (temp_v0 != NULL) {
        var_v1 = temp_v0;
        if (temp_v0 != NULL) {
            loop_0: {
                var_v0 = arg1;
                var_a0 = arg2;
                var_t0 = arg3;
                var_t1 = (*(s32 **)((s8 *)var_v1 + 0x1C));
                var_t2 = (*(s16 *)((s8 *)var_v1 + 0x16));
                temp_fv0 = (*(f32 *)((s8 *)(*(s32 **)((s8 *)var_v1 + 0x20)) + 0x18));
                for (i = 3; i != 0; i--) {
                    if (var_t2 & 1) {
                        var_t1 += 0x14;
                    }
                    var_t2 = (s16) (var_t2 >> 1);
                }
                for (i = 3; i != 0; i--) {
                    if (var_t2 & 1) {
                        var_t1 += 0x14;
                        *var_v0 += *(*(f32 **)(var_t1 - 4)) * temp_fv0;
                        *var_a0 += (*(f32 *)((s8 *)(*(s32 **)((s8 *)var_t1 + (-4))) + 4)) * temp_fv0;
                        *var_t0 += (*(f32 *)((s8 *)(*(s32 **)((s8 *)var_t1 + (-4))) + 8)) * temp_fv0;
                    }
                    var_t2 = (s16) (var_t2 >> 1);
                    var_v0++;
                    var_a0++;
                    var_t0++;
                }
                var_v1 = (*(s32 **)((s8 *)var_v1 + 4));
            } if (var_v1 != NULL) { goto loop_0; }
        }
    }
}
