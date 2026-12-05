#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void func_800478C0(void *, s32, s32, s32, s32);
void func_80077960(void *, void *, s32, s32, void *, s32, s32, s32, s32);
void func_80077EE0(s32, u8 *, s32, s32, u8 *, s32, s32, s32, s32, s32, s32);
s32 func_800A3AF0(void);
s32 sprintf(char *, char *, ...);
extern char **D_800CFD18[];
extern char D_800DB6F8[];
extern char D_800DB6FC[];
extern char D_800DB700[];
extern u8 D_800E1F90;
extern u8 D_800E1F91;
extern u8 D_800E1F92;
extern u8 D_800E1F93;
extern u8 D_800E1F94;
extern u8 D_800E1F95;
extern u8 D_800E1F96;
extern u8 D_800E1F97;
extern u8 D_800E1F98;
extern u8 D_800E20C0[];

void func_80047C58(void *arg0) {
    register u8 var_s0;
    register u8 var_s1;
    register u8 temp_s2;
    register u8 var_s3;
    register s32 temp_s4;
    char sp54[0x1C];
    u8 temp_t8;
    u8 temp_t1;
    u8 temp_t7;

    var_s1 = D_800E1F95;
    var_s3 = D_800E1F91;
    temp_s2 = M2C_FIELD(arg0, u8 *, 0x77);
    if (D_800E1F90 == 2) {
        func_800478C0(arg0, var_s3, var_s1, D_800E1F92, temp_s2 - 1);
    } else {
        sprintf(&sp54, D_800DB6F8, D_800CFD18[D_800E1F96][var_s3]);
        func_80077EE0(&D_800E20C0, arg0, D_800E1F94, var_s1, &sp54, 0xFF, 0xFF, 0xFF, 0xFF, D_800E1F92, temp_s2 - 1);
    }
    var_s1 = var_s1 + (temp_s2 - D_800E1F92);
    var_s3 = var_s3 + 1;
    if (var_s3 == D_800E1F98) {
        var_s3 = 0;
    }
    var_s0 = 1;
    if (var_s0 < D_800E1F97) {
        do {
            if (D_800E1F90 == 2) {
                func_800478C0(arg0, var_s3, var_s1, 0, temp_s2 - 1);
            } else {
                sprintf(&sp54, D_800DB6FC, D_800CFD18[D_800E1F96][var_s3]);
                func_80077960(&D_800E20C0, arg0, D_800E1F94, var_s1, &sp54, 0xFF, 0xFF, 0xFF, 0xFF);
            }
            var_s1 = var_s1 + temp_s2;
            var_s3 = var_s3 + 1;
            if (var_s3 == D_800E1F98) {
                var_s3 = 0;
            }
            var_s0 = var_s0 + 1;
        } while (var_s0 < D_800E1F97);
    }
    if (D_800E1F90 == 2) {
        func_800478C0(arg0, var_s3, var_s1, 0, D_800E1F92);
    } else {
        sprintf(&sp54, D_800DB700, D_800CFD18[D_800E1F96][var_s3]);
        func_80077EE0(&D_800E20C0, arg0, D_800E1F94, var_s1, &sp54, 0xFF, 0xFF, 0xFF, 0xFF, 0, D_800E1F92);
    }
    temp_s4 = func_800A3AF0();
    D_800E1F93 = D_800E1F93 + temp_s4;
    if (D_800E1F93 >= 8) {
        D_800E1F92 = D_800E1F92 + 1;
        D_800E1F93 = D_800E1F93 - 8;
        if (D_800E1F92 >= temp_s2) {
            D_800E1F92 = 0;
            D_800E1F91 = D_800E1F91 + 1;
            if (D_800E1F91 == D_800E1F98) {
                D_800E1F91 = 0;
            }
        }
    }
}

