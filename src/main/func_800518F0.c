#include "decompdecomp_sync_65e8908e16a4388c1b32.h"
#line 1 "func.c"
s32 func_80060BD4(void *, s32, s32);
void func_8006CF08(s32, s32);
extern s32 D_801109F4;
extern char D_8011EF30[];

void func_800518F0(void *arg0) {
    register s32 var_s0;
    register u8 *temp_s1;
    register void *temp_s2;

    var_s0 = 0;
    if (var_s0 < (s32)(*(u8 *)((s8 *)arg0 + 5))) {
        do {
            temp_s1 = (u8 *)(D_8011EF30 + var_s0 * 0xB8);
            temp_s2 = (void *)((s8 *)temp_s1 + 0x28);
            *(s32 *)((s8 *)temp_s2 + 0x88) = **(s32 **)((s8 *)temp_s1 + 0x1C);
            *(s32 *)((s8 *)temp_s2 + 0x8C) = *(s32 *)((s8 *)temp_s1 + 0x24);
            func_8006CF08((s32)"ControllerRepeat_Update", (s32)"GU");
            func_80060BD4(temp_s2, *(s32 *)((s8 *)temp_s2 + 0x88), D_801109F4);
            var_s0++;
        } while (var_s0 < (s32)(*(u8 *)((s8 *)arg0 + 5)));
    }
}

