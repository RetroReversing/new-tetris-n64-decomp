#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct {
    s16 unk0;
    s16 unk2;
    u16 unk4;
} Unk6;

void func_8006EE10(s8 *arg0);
extern void *D_8011FC00;

void func_8006EF40(s8 **arg0) {
    register s8 *temp_s0;

    temp_s0 = *arg0;
    *(s16 *)((s8 *)temp_s0 + 0xA) = (s16)(*(s16 *)((s8 *)temp_s0 + 0xA) + 0x80);
    *(Unk6 *)((s8 *)temp_s0 + 0x1A) = *(Unk6 *)((s8 *)temp_s0 + 8);
    if (*(s16 *)((s8 *)temp_s0 + 0xA) >= 0x1601) {
        func_8006EE10(*arg0);
        *arg0 = NULL;
        *arg0 = NULL;
        *(u8 *)((s8 *)D_8011FC00 + 5) = (u8)(*(u8 *)((s8 *)D_8011FC00 + 5) - 1);
    }
}

