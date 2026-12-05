#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

s32 func_80046218(s8);
extern s8 D_800CF830;
extern s8 D_800CF838;
extern u8 D_800CF840;
extern M2C_UNK D_8011EF54;

typedef struct { signed char field_0; unsigned char field_1; unsigned char field_2; signed char field_3; signed char field_4; } __repair_record_arg0;
void func_80046400(void *arg0) {
    register s32 temp_s0;

    temp_s0 = *((M2C_UNK *)((s8 *)&D_8011EF54 + (((__repair_record_arg0*)arg0)->field_1 * 0xB8)));
    if ((((__repair_record_arg0*)arg0)->field_2 != 0) && (temp_s0 & 0x8000) && ((((__repair_record_arg0*)arg0)->field_3 >= 7) || (((__repair_record_arg0*)arg0)->field_3 < D_800CF838) || ((((__repair_record_arg0*)arg0)->field_3 == D_800CF838) && (D_800CF830 != -1) && (func_80046218(D_800CF830) == ((__repair_record_arg0*)arg0)->field_3)))) {
        ((__repair_record_arg0*)arg0)->field_0 = 6;
        return;
    }
    if (temp_s0 & 0x4000) {
        ((__repair_record_arg0*)arg0)->field_0 = 7;
        return;
    }
    if ((((__repair_record_arg0*)arg0)->field_2 != 0) && (temp_s0 & 0x200)) {
        if (((__repair_record_arg0*)arg0)->field_3 != 0) {
            ((__repair_record_arg0*)arg0)->field_4 = (s8) (((__repair_record_arg0*)arg0)->field_3 - 1);
        } else if (D_800CF840 != 0) {
            ((__repair_record_arg0*)arg0)->field_4 = 7;
        } else {
            ((__repair_record_arg0*)arg0)->field_4 = 6;
        }
        ((__repair_record_arg0*)arg0)->field_0 = 5;
        return;
    }
    if ((((__repair_record_arg0*)arg0)->field_2 != 0) && (temp_s0 & 0x100)) {
        if (((D_800CF840 != 0) && (((__repair_record_arg0*)arg0)->field_3 < 7)) || (((__repair_record_arg0*)arg0)->field_3 < 6)) {
            ((__repair_record_arg0*)arg0)->field_4 = (s8) (((__repair_record_arg0*)arg0)->field_3 + 1);
        } else {
            ((__repair_record_arg0*)arg0)->field_4 = 0;
        }
        ((__repair_record_arg0*)arg0)->field_0 = 5;
    }
}

