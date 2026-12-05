#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern void *D_8011FC10;
extern s32 *D_8011FC4C;
extern s32 func_8006F39C(void);
extern s32 func_8006F4B4(void);
extern s32 func_8006F7E8(void);

void func_8007116C(u8 arg0) {
    *(s8 *)((s8 *)D_8011FC10 + 0x1E) = arg0;
    switch (arg0) {
        case 0:
            D_8011FC4C = &func_8006F39C;
            return;
        case 1:
            D_8011FC4C = &func_8006F4B4;
            return;
    }
    D_8011FC4C = &func_8006F7E8;
}

