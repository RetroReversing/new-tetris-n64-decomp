#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_8006E8F8(s32, s32, s32);
void func_80083560(u8 *, void *);
extern s32 D_8011FBD0;

void func_8006E0E8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    register s32 *var_s0;
    register s32 *var_s1;
    register s32 var_s2;
    register s32 var_s3;

    if ((arg0 < 0) || (arg0 >= 0xA) || (arg1 < 0) || (arg1 >= 0x14)) {
        func_80083560("BoardPieces:SwapCubes", "Invalid source");
    }
    if ((arg2 < 0) || (arg2 >= 0xA) || (arg3 < 0) || (arg3 >= 0x14)) {
        func_80083560("BoardPieces:SwapCubes", "Invalid dest");
    }
    var_s0 = (s32 *)D_8011FBD0 + (arg0 + (arg1 * 0xA));
    var_s1 = (s32 *)D_8011FBD0 + (arg2 + (arg3 * 0xA));
    var_s2 = var_s0[1];
    var_s0[1] = var_s1[1];
    var_s1[1] = var_s2;
    var_s3 = ((s32 *)D_8011FBD0 + (arg0 + (arg1 * 0xA)))[1];
    var_s0++;
    var_s1++;
    func_8006E8F8(var_s3 + 8, arg0, arg1);
    var_s3 = ((s32 *)D_8011FBD0 + (arg2 + (arg3 * 0xA)))[1];
    func_8006E8F8(var_s3 + 8, arg2, arg3);
}

