#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_80076458(void *, s32);
extern u8 D_8011FC18[];
extern u8 *D_8011FC40;

void func_8006F300(s32 arg0) {
    register u8 *p18;
    register u8 *temp_s1;

    temp_s1 = D_8011FC40;
    *(s32 *)((s8 *)temp_s1 + 0x14) = arg0 + 0x24;
    temp_s1 = temp_s1 + 0x14;
    *(s32 *)((s8 *)temp_s1 + 4) = arg0 + 0xF0;
    p18 = D_8011FC18;
    func_80076458(p18, temp_s1 + 0x24);
    func_80076458(p18 + 0xA, temp_s1 + 0x2C);
    func_80076458(p18 + 0x14, temp_s1 + 0x34);
    func_80076458(p18 + 0x1E, temp_s1 + 0x3C);
    (*(s32 (**)(void *))((s8 *)(*(s32 **)((s8 *)p18 + 0x28)) + 0x58))((*(s32 **)((s8 *)p18 + 0x28)));
}

