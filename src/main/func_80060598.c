#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_8005FAE0();                            /* extern */
s32 func_8005FEA0(u8);                          /* extern */
s32 func_8006005C(u8);                          /* extern */
s32 func_80060284(u8);                          /* extern */
s32 func_800603F8(u8);                          /* extern */
s32 func_80083560(s32 *, s32 *);        /* extern */
extern u8 D_8011EF20;

void func_80060598(u8 arg0) {
    func_8005FAE0();
    switch (D_8011EF20) {
        case 1:
            func_8005FEA0(arg0);
            break;
        case 2:
            func_8006005C(arg0);
            break;
        case 3:
            func_80060284(arg0);
            break;
        case 4:
            func_800603F8(arg0);
            break;
        default:
            func_80083560("Playfield:Init invalid playercount", "pfgfx.c");
            break;
    }
}
