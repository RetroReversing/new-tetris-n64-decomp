#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

s32 getHallOfFamePage(s8);
extern s8 D_800CF830;
extern s8 gWonderViewerAssets;
extern u8 D_800CF840;
extern M2C_UNK D_8011EF54;

typedef struct { signed char field_0; unsigned char field_1; unsigned char field_2; signed char field_3; signed char field_4; } __repair_record_arg0;
/**
 * Checks the player's record and current input flags to choose the next Hall of Fame interaction
 * state.
 */
void func_80046400(void *playerRecord) {
    register s32 inputFlags;

    inputFlags = *((M2C_UNK *)((s8 *)&D_8011EF54 + (((__repair_record_arg0*)playerRecord)->field_1 * 0xB8)));
    if ((((__repair_record_arg0*)playerRecord)->field_2 != 0) && (inputFlags & 0x8000) && ((((__repair_record_arg0*)playerRecord)->field_3 >= 7) || (((__repair_record_arg0*)playerRecord)->field_3 < gWonderViewerAssets) || ((((__repair_record_arg0*)playerRecord)->field_3 == gWonderViewerAssets) && (D_800CF830 != -1) && (getHallOfFamePage(D_800CF830) == ((__repair_record_arg0*)playerRecord)->field_3)))) {
        ((__repair_record_arg0*)playerRecord)->field_0 = 6;
        return;
    }
    if (inputFlags & 0x4000) {
        ((__repair_record_arg0*)playerRecord)->field_0 = 7;
        return;
    }
    if ((((__repair_record_arg0*)playerRecord)->field_2 != 0) && (inputFlags & 0x200)) {
        if (((__repair_record_arg0*)playerRecord)->field_3 != 0) {
            ((__repair_record_arg0*)playerRecord)->field_4 = (s8) (((__repair_record_arg0*)playerRecord)->field_3 - 1);
        } else if (D_800CF840 != 0) {
            ((__repair_record_arg0*)playerRecord)->field_4 = 7;
        } else {
            ((__repair_record_arg0*)playerRecord)->field_4 = 6;
        }
        ((__repair_record_arg0*)playerRecord)->field_0 = 5;
        return;
    }
    if ((((__repair_record_arg0*)playerRecord)->field_2 != 0) && (inputFlags & 0x100)) {
        if (((D_800CF840 != 0) && (((__repair_record_arg0*)playerRecord)->field_3 < 7)) || (((__repair_record_arg0*)playerRecord)->field_3 < 6)) {
            ((__repair_record_arg0*)playerRecord)->field_4 = (s8) (((__repair_record_arg0*)playerRecord)->field_3 + 1);
        } else {
            ((__repair_record_arg0*)playerRecord)->field_4 = 0;
        }
        ((__repair_record_arg0*)playerRecord)->field_0 = 5;
    }
}

