#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_80044424(void *); /* matched callee */
void func_80044464(void *); /* matched callee */
void func_80043810(u8 *);
void func_80044218(void *);
void func_800442F8(void *);
void func_80045C9C(void);
extern void *D_800C5E10;
extern u8 D_800CF840;

void func_800444A4(void) {
    u8 temp_t6;
    register void *temp_s0;

    temp_s0 = D_800C5E10;
    if (temp_s0 != NULL) {
        switch (*(u8 *)temp_s0) {
        case 0:
        case 10:
            func_80043810(temp_s0);
            return;
        case 1:
            if (*(s8 *)((u8 *)temp_s0 + 1) < 0x31) {
                func_800442F8(temp_s0);
                return;
            }
            func_80044464(temp_s0);
            return;
        case 9:
            func_80044218(temp_s0);
            func_800442F8(temp_s0);
            return;
        case 5:
            func_80044218(temp_s0);
            func_80044424(temp_s0);
            return;
        case 13:
            if (D_800CF840 == 0) {
                *(s8 *)((u8 *)temp_s0 + 1) = (s8) (*(s8 *)((u8 *)temp_s0 + 1) + 1);
                D_800CF840 = 1;
                func_80044218(temp_s0);
                func_80044464(temp_s0);
                *(u8 *)temp_s0 = 0xC;
                return;
            }
            func_80044218(temp_s0);
            func_80044464(temp_s0);
            return;
        case 14:
        case 15:
            func_80045C9C();
            break;
        }
    }
}

