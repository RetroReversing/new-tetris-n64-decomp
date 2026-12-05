#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern u8 *D_800E20C0;
extern u8 D_8011FC50;
extern u8 D_8011FC51;

void func_8006FC8C(u8 arg0, u8 arg1) {
    register u8 *var_a2;
    u8 *sp20;
    u8 *sp1C;
    u8 *sp18;
    u8 *sp14;
    u8 *sp10;
    u8 *spC;
    u8 *sp8;

    if ((arg0 != D_8011FC50) || (arg1 != D_8011FC51)) {
        var_a2 = D_800E20C0;
        sp20 = var_a2;
        *(s32 *)sp20 = 0xE7000000;
        *(s32 *)(sp20 + 4) = 0;
        var_a2 += 8;
        if (arg0 != D_8011FC50) {
            switch (arg0) {
            case 1:
                sp1C = var_a2;
                *(s32 *)sp1C = 0xE3000A01;
                var_a2 += 8;
                *(s32 *)(sp1C + 4) = 0;
                sp18 = var_a2;
                *(s32 *)sp18 = 0xFC50FEA1;
                var_a2 += 8;
                *(s32 *)(sp18 + 4) = 0x33FDF6FB;
                break;
            case 2:
                sp14 = var_a2;
                *(s32 *)sp14 = 0xE3000A01;
                var_a2 += 8;
                *(s32 *)(sp14 + 4) = 0x100000;
                sp10 = var_a2;
                *(s32 *)sp10 = 0xFC267EA0;
                var_a2 += 8;
                *(s32 *)(sp10 + 4) = 0x13FCF8FB;
                break;
            }
            D_8011FC50 = arg0;
        }
        if (arg1 != D_8011FC51) {
            if (arg1 != 0) {
                spC = var_a2;
                *(s32 *)spC = 0xE200001C;
                var_a2 += 8;
                *(s32 *)(spC + 4) = 0x5041C8;
            } else {
                sp8 = var_a2;
                *(s32 *)sp8 = 0xE200001C;
                var_a2 += 8;
                *(s32 *)(sp8 + 4) = 0x552048;
            }
            D_8011FC51 = arg1;
        }
        D_800E20C0 = var_a2;
    }
}

