#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_8006E5E0(s32, s32);
s32 func_8006D9D8(void *, s32, s32);
extern s32 D_8011FBD0;

typedef struct Pos {
    s8 x;
    s8 y;
} Pos;

#define BOARD_CELL(p) (((void **)D_8011FBD0)[((u32)(*(s8 *)((char *)(p) + 0x15)) + (*(s8 *)((char *)(p) + 0x16)) * 10) + 1])

s32 func_8006C710(void *arg0) {
    register void *var_s0;
    register s32 var_s1;
    register void *temp_s2;
    Pos sp1;
    register s32 var_s3;
    register u8 temp_s4;
    register s32 var_s5;
    register void *temp_s6;
    Pos sp2;
    register void *var_s7;

    var_s0 = *(void **)((char *)arg0 + 4);
    for (var_s1 = 0; var_s1 < 4; var_s1++) {
        sp1 = *(Pos *)((char *)var_s0 + var_s1 * 2 + 0x15);
        temp_s2 = func_8006E5E0(sp1.x - 1, sp1.y);
        *(u8 *)((char *)temp_s2) &= ~4;
        temp_s2 = func_8006E5E0(sp1.x, sp1.y - 1);
        *(u8 *)((char *)temp_s2) &= ~4;
        temp_s2 = func_8006E5E0(sp1.x + 1, sp1.y);
        *(u8 *)((char *)temp_s2) &= ~4;
        temp_s2 = func_8006E5E0(sp1.x, sp1.y + 1);
        *(u8 *)((char *)temp_s2) &= ~4;
    }
    var_s3 = 0;
    temp_s4 = *(u8 *)((char *)BOARD_CELL(var_s0) + 2);
    for (var_s5 = 0; var_s5 < 4; var_s5++) {
        sp2 = *(Pos *)((char *)var_s0 + var_s5 * 2 + 0x15);
        temp_s6 = func_8006E5E0(sp2.x - 1, sp2.y);
        if ((*(u8 *)((char *)temp_s6 + 2) != temp_s4) && !(*(u8 *)((char *)temp_s6) & 4)) {
            var_s3++;
            *(u8 *)((char *)temp_s6) |= 4;
        }
        temp_s6 = func_8006E5E0(sp2.x, sp2.y - 1);
        if ((*(u8 *)((char *)temp_s6 + 2) != temp_s4) && !(*(u8 *)((char *)temp_s6) & 4)) {
            var_s3++;
            *(u8 *)((char *)temp_s6) |= 4;
        }
        temp_s6 = func_8006E5E0(sp2.x + 1, sp2.y);
        if ((*(u8 *)((char *)temp_s6 + 2) != temp_s4) && !(*(u8 *)((char *)temp_s6) & 4)) {
            var_s3++;
            *(u8 *)((char *)temp_s6) |= 4;
        }
        temp_s6 = func_8006E5E0(sp2.x, sp2.y + 1);
        if ((*(u8 *)((char *)temp_s6 + 2) != temp_s4) && !(*(u8 *)((char *)temp_s6) & 4)) {
            var_s3++;
            *(u8 *)((char *)temp_s6) |= 4;
        }
    }
    if (var_s3 < 4) {
        return 0;
    }
    var_s7 = BOARD_CELL(var_s0);
    if (func_8006D9D8(var_s7, -1, 0) != 0) return 0;
    if (func_8006D9D8(var_s7, 1, 0) != 0) return 0;
    if (func_8006D9D8(var_s7, 0, -1) != 0) return 0;
    if (func_8006D9D8(var_s7, 0, 1) != 0) return 0;
    return 1;
}


