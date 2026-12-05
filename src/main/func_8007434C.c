#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_80073C60(void *);
s32 func_80073D70(void *);
s32 func_80074024(void *);
s32 func_80083560();
extern u8 D_8011EF20;

void func_8007434C(void *arg0) {
    if (*((u8 *)arg0 + 1) != 0) {
        func_80073C60(arg0);
    }
    switch (D_8011EF20) {
    case 1:
        break;
    case 2:
        func_80073D70(arg0);
        break;
    case 3:
    case 4:
        func_80074024(arg0);
        break;
    default:
        func_80083560("Invalid player count for HotPotato", "HotPotato_Render(), hotpotato.c");
        break;
    }
}

