#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void *func_8008A5C8(s32, s32, u8);
void func_800675A8(void);
void func_80066CC8(void);
extern u8 *D_8011FB70;
extern s32 D_801235B0;
extern s32 D_800D3A90;

void func_80067604(void) {
    register u8 *temp_s0;
    register s32 var_s1;

    temp_s0 = D_8011FB70;
    func_8008A5C8((s32)&D_801235B0, (s32)&D_800D3A90, 2);
    func_800675A8();
    func_80066CC8();
    var_s1 = 0;
    temp_s0[1] = 1;
    for (; var_s1 < 4; var_s1++) {
        if (((s8 *)temp_s0)[var_s1 * 2 + 0x16] < 0) {
            temp_s0[0] = 2;
            temp_s0[1] = 2;
            return;
        }
    }
    temp_s0[0] = 0;
}

