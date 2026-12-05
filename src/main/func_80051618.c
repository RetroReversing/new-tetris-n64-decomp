#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_80054220(void *, u8);
void func_80060CA0(void *);
void func_800A3460(void *);
extern u8 D_8011EF30[];

void func_80051618(u8 *arg0) {
    register s32 var_s0;
    register u8 *temp_s1;
    register void *temp_s2;

    var_s0 = 0;
    if (var_s0 < (s32)*(u8 *)(arg0 + 5)) {
        do {
            func_80054220(*(s32 **)((s8 *)arg0 + 0xE12C + var_s0 * 4), 0);
            var_s0++;
        } while (var_s0 < (s32)*(u8 *)(arg0 + 5));
    }
    *(s8 *)(arg0 + 3) = 0;
    var_s0 = 0;
    *(s8 *)(arg0 + 0) = 0;
    *(s8 *)(arg0 + 6) = 1;
    if (var_s0 < (s32)*(u8 *)(arg0 + 5)) {
        do {
            temp_s1 = (u8 *)((s8 *)D_8011EF30 + var_s0 * 0xB8);
            temp_s2 = temp_s1 + 0x28;
            *(s32 *)((s8 *)temp_s2 + 0x88) = 0;
            *(s32 *)((s8 *)temp_s2 + 0x8C) = 0;
            func_80060CA0(temp_s2);
            func_800A3460(temp_s1 + 4);
            var_s0++;
        } while (var_s0 < (s32)*(u8 *)(arg0 + 5));
    }
    *(f32 *)(arg0 + 0xE504) = 255.0f;
    *(f32 *)(arg0 + 0xE500) = (255.0f - *(f32 *)(arg0 + 0xE4FC)) / 16.0f;
    *(s8 *)(arg0 + 0xE508) = 1;
}

