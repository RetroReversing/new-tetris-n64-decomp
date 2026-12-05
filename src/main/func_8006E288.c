#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_8006D674(void *);
void func_8006E0E8(s8, s8, s8, s32);
void func_8006E64C(s32, s32);

void func_8006E288(void *arg0) {
    register s8 temp_s0;
    register s32 var_s1;

    temp_s0 = *(s8 *)((s8 *)arg0 + 9);
    var_s1 = *(s8 *)((s8 *)arg0 + 0xA);
    func_8006D674(arg0);
    func_8006E64C(temp_s0 - 1, var_s1 - 1);
    func_8006E64C(temp_s0 - 1, var_s1);
    func_8006E64C(temp_s0 - 1, var_s1 + 1);
    func_8006E64C(temp_s0, var_s1 - 1);
    func_8006E64C(temp_s0, var_s1 + 1);
    func_8006E64C(temp_s0 + 1, var_s1 - 1);
    func_8006E64C(temp_s0 + 1, var_s1);
    func_8006E64C(temp_s0 + 1, var_s1 + 1);
    if (var_s1 > 0) {
        do {
            func_8006E0E8(temp_s0, var_s1, temp_s0, var_s1 - 1);
            var_s1 -= 1;
        } while (var_s1 > 0);
    }
}

