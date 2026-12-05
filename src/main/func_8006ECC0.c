#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_8006FE38(void *, void *);
void func_80070528(void *);
void func_80070D00(u16);
void func_80070D30(u8);
s32 func_80070EC8(s32);
void func_80070F70(s32);
void func_8007116C(u8);
extern void *D_8011FBF0;
void func_8006ECC0(void)
{
    register void *temp_s0;
    register u8 *var_s1;
    register s32 var_s2;

    temp_s0 = D_8011FBF0;
    func_80070D00(0x100);
    func_80070D30(*(u8 *)((char *)temp_s0 + 6));
    func_80070EC8(*(s32 *)((char *)temp_s0 + 8));
    func_8007116C(0);
    var_s2 = *(u8 *)((char *)temp_s0 + 5);
    var_s1 = *(u8 **)((char *)temp_s0 + 0);
    if (var_s2 != 0) {
        do {
            if (*(u8 *)((char *)var_s1 + 0) == 0) {
                var_s1 += 0x160;
            } else {
                if (*(u8 *)((char *)var_s1 + 0x26) != 0) {
                    *(u8 *)((char *)var_s1 + 0x29) = (u8)(*(u8 *)((char *)var_s1 + 0x29) | 1);
                }
                func_80070528(var_s1 + 0x28);
                func_8006FE38(var_s1 + 0x28, var_s1 + 2);
                var_s1 += 0x160;
                var_s2 -= 1;
            }
        } while (var_s2 != 0);
    }
    func_80070F70(*(s32 *)((char *)temp_s0 + 8));
}

