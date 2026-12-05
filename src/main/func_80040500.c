#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
/* rewritten from target control flow and matched callee conventions */
void func_8003E22C(u8 *, u8, u8);
void func_8003E2C8(s8 *, u8);
s32 func_8003E458(u8 *, u8 *, u8 *);
s32 func_8003ED40(u8 *, u8, u8 *, u8, s32);
s32 func_80041B48(u8, u8, u8 *, u8 *, u8 *);
void func_80041E88(void);
void func_800423F0(u8);
extern u8 *D_800C5E04;

s32 func_80040500(u8 arg0, u8 arg1) {
    register s32 var_s0;
    register u8 *temp_s1;
    register u8 *temp_s2;
    u8 sp33;
    u8 sp32;
    u8 sp31;

    func_80041E88();
    var_s0 = 0;
    temp_s1 = D_800C5E04 + 0x2E;
    while (var_s0 < *temp_s1) {
        temp_s2 = (u8 *)(((u8 (*)[3])temp_s1)[(s8)*(s8 *)((s32)temp_s1 + var_s0 + 1)]);
        temp_s2 += 7;
        if (func_80041B48(temp_s2[0], temp_s2[1], &sp33, &sp32, &sp31) == 0) {
            func_8003E2C8((s8 *)temp_s1, var_s0);
        }
        var_s0 = (var_s0 + 1) & 0xFF;
    }
    sp31 = 0;
    var_s0 = 0;
    while (var_s0 < *temp_s1) {
        if (func_8003ED40(temp_s1, var_s0, &sp31, arg0, arg1) != 0) {
            func_8003E2C8((s8 *)temp_s1, var_s0);
            break;
        }
        var_s0 = (var_s0 + 1) & 0xFF;
    }
    if (sp31 == 0) {
        if (func_8003E458(temp_s1, &sp33, &sp32) != 0) {
            func_8003E22C(temp_s1, sp33, sp32);
            func_8003ED40(temp_s1, var_s0, &sp31, arg0, arg1);
            if (sp31 == 0) {
                return 0;
            }
        } else {
            return 0;
        }
    }
    func_800423F0(sp31);
    return 1;
}

