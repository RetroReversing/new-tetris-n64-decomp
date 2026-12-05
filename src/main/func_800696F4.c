#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern void *D_8011FBD0;
extern char D_800DD5D4[];
extern char D_800DD5E4[];

typedef struct LineEffect {
    u8 unk0;
    u8 type;
    u8 pad[6];
    s32 data[10];
} LineEffect;

void func_80069684(void *);
void func_8006969C(void *, s32);
void func_800696B8(void *, s32);
void func_800696D8(void *, s32);
void func_80083560(char *, char *);

void func_800696F4(LineEffect *arg0, s32 arg1, u8 arg2) {
    register s32 i;
    register s32 *src;

    arg0->type = arg2;
    src = (s32 *)((u8 *)D_8011FBD0 + arg1 * 0xA * 4 + 4);
    for (i = 0; i < 0xA; i++) {
        arg0->data[i] = *src++;
    }
    switch (arg2) {
    case 0:
        func_80069684(arg0);
        return;
    case 1:
        func_8006969C(arg0, arg1);
        return;
    case 4:
        func_800696B8(arg0, arg1);
        return;
    case 2:
    case 3:
        func_800696D8(arg0, arg1);
        return;
    default:
        func_80083560(D_800DD5D4, D_800DD5E4);
        return;
    }
}

