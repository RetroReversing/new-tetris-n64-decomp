#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_ERROR(desc) (0)
#endif

s32 func_80051104();
s32 func_80051790();
s32 func_80051880();
extern u8 D_800CFF50;
extern u32 D_801109F4;
extern char D_8011EF30[];

void func_800519B4(u8 *arg0) {
    register s32 var_s0;
    register s32 var_s1;
    register s32 var_s2;
    register u8 *temp_s3;
    register s32 var_s4;
    register s32 var_s5;
    register u8 *temp_s6;
    u8 temp_t2;

    var_s0 = 0;
    var_s1 = 0;
    for (var_s2 = 0; var_s2 < (s32) M2C_FIELD(arg0, u8 *, 5); var_s2++) {
        if ((M2C_FIELD(M2C_FIELD(((s32 *)arg0 + var_s2), s32 **, 0xE12C), u8 *, 2) != 0) && ((temp_s3 = (u8 *)(D_8011EF30 + ((var_s2 * 0xB8) + 0x28))), (*(s32 *)((s8 *)temp_s3 + 0x8C) & 0x1000)) && (D_800CFF50 != 0)) {
            var_s0 = 1;
            var_s1 = var_s2;
        }
    }
    if (var_s0 != 0) {
        func_80051790(arg0, var_s1);
        return;
    }
    if (func_80051104(arg0) == 0) {
        if (M2C_FIELD(arg0, u8 *, 7) > (u32) D_801109F4) {
            M2C_FIELD(arg0, u8 *, 7) = M2C_FIELD(arg0, u8 *, 7) - D_801109F4;
            return;
        }
        var_s5 = 0;
        var_s4 = 0;
        for (; var_s5 < (s32) M2C_FIELD(arg0, u8 *, 5); var_s5++) {
            temp_s6 = (u8 *)(D_8011EF30 + ((var_s5 * 0xB8) + 0x28));
            if (*(s32 *)((s8 *)temp_s6 + 0x8C) & 0x9000) {
                var_s4 = 1;
            }
        }
        if (var_s4 != 0) {
            func_80051880(arg0);
        }
        M2C_FIELD(arg0, u8 *, 7) = 0U;
    }
}

