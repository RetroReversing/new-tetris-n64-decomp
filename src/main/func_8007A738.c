#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct Inner8007A738 {
    u8 f00, f01, f02, f03, f04, f05, f06, f07, f08;
    u8 f09, f0A;
    s8 f0B;
    s32 grid[9][5];
    s16 fC0, fC2;
    s32 fC4, fC8, fCC;
    u8 fD0;
} Inner8007A738;

typedef struct Outer8007A738 {
    u8 f00, f01, f02, f03, f04, f05, f06, f07, f08;
    u8 f09, f0A;
    s8 f0B;
    Inner8007A738 *f0C;
    s32 f10, f14;
} Outer8007A738;

extern void *func_8007E03C(s32);
extern u8 func_800A35EC(s32, s32);
extern s32 func_80079F90(s32, void *);
extern u64 osGetTime(void);

void *func_8007A738(s32 arg0, u8 arg1) {
    s32 i;
    Outer8007A738 *outer;
    Inner8007A738 *inner;
    u64 p;
    u64 t;

    outer = func_8007E03C(0x18);
    outer->f0C = func_8007E03C(0xD8);
    inner = outer->f0C;

    t = osGetTime();
    p = t * 64;
    outer->f09 = (u8)((u32)(p / 3) >> 4);
    outer->f0A = func_800A35EC(0, 0xFF);
    outer->f0B = (s8)(((1 << arg1) * 0x10) | 0xB);

    outer->f00 = 0x41;
    outer->f01 = 0;
    outer->f02 = 0;
    outer->f03 = 0;
    outer->f04 = 0;
    outer->f05 = 0;
    outer->f06 = 0;
    outer->f07 = 0;
    outer->f08 = 0;
    outer->f10 = 0;
    outer->f14 = 0;

    inner->f09 = outer->f09;
    inner->f0A = outer->f0A;
    inner->f00 = 0;
    inner->f01 = 0;
    inner->f02 = 0;
    inner->f03 = 0;
    inner->f04 = 0;
    inner->f05 = 0;
    inner->f06 = 0;
    inner->f07 = 0;
    inner->f08 = 0;
    inner->f0B = 0;

    for (i = 0; i < 5; i++) {
        inner->grid[0][i] = 0;
        inner->grid[1][i] = 0;
        inner->grid[2][i] = 0;
        inner->grid[3][i] = 0;
        inner->grid[4][i] = 0;
        inner->grid[5][i] = 0;
        inner->grid[6][i] = 0;
        inner->grid[7][i] = 0;
        inner->grid[8][i] = 0;
    }
    inner->fC0 = 0;
    inner->fC2 = 0;
    inner->fC4 = 0;
    inner->fC8 = 0;
    inner->fCC = 0;
    inner->fD0 = 0;

    func_80079F90(arg0, outer);
    return outer;
}

