#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern char D_800D0830[];
extern char D_8011FCB8[];
extern char D_8011FCB9[];
extern char D_8011FCBB[];
extern char D_8011FCBC[];

void reportGameError(u8 *arg0, void *arg1);

/**
 * Builds a tile variant from four board-cell flags, then copies its 4 by 4 pixel block into the
 * destination buffer.
 */
void func_800758B0(s32 arg0, s32 arg1, void *arg2) {
    register u16 *temp_s0;
    register s32 var_s1;
    register char *var_s2;
    register char *var_s3;
    register s32 var_s4;
    register s32 var_s5;

    var_s1 = 0;
    if (*(D_8011FCB8 + ((arg1 * 3) + arg0)) != 0) {
        var_s1 = (var_s1 | 1) & 0xFF;
    }
    if (*(D_8011FCB9 + ((arg1 * 3) + arg0)) != 0) {
        var_s1 = (var_s1 | 2) & 0xFF;
    }
    if (*(D_8011FCBB + ((arg1 * 3) + arg0)) != 0) {
        var_s1 = (var_s1 | 4) & 0xFF;
    }
    if (*(D_8011FCBC + ((arg1 * 3) + arg0)) != 0) {
        var_s1 = (var_s1 | 8) & 0xFF;
    }
    temp_s0 = *(u16 **)(D_800D0830 + ((((arg1 * 2) + arg0) << 6) + (var_s1 * 4)));
    if (temp_s0 == NULL) {
        reportGameError("Null tile in CopyPartialTile()", "cubetiles.c");
    }
    var_s5 = 0;
    var_s3 = arg2;
    var_s2 = temp_s0;
    for (; var_s5 < 4; var_s5++) {
        var_s4 = 0;
        for (; var_s4 < 4; var_s4++) {
            *(u16 *)var_s3 = *(u16 *)var_s2;
            var_s3 += 2;
            var_s2 += 2;
        }
        var_s3 += 8;
    }
}

