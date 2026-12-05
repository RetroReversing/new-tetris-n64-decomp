#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct {
    s16 unk0;
    s16 unk2;
} S_800D05E0;

extern S_800D05E0 D_800D05E0[];
extern u8 D_800D05F0[];
extern u8 D_800D05F1[];
extern u8 D_800D05F2[];
extern u8 D_800D05FC[];
extern u8 *D_800E20C0;
extern s32 D_8011FC90;
extern void func_80057460(void **, s32, s32, s32, s32, s32, s32, s32, s32);

void func_800731EC(u8 *arg0) {
    register s16 x = *(s16 *)(arg0 + 6);
    register s16 y = *(s16 *)(arg0 + 8);
    register s32 i;
    register u8 type;
    u8 *ptr1;
    u8 *ptrX;
    u8 *ptr2;

    for (i = 0; i < 4; i++) {
        if (*(arg0 + i + 1) == 0) {
            ptr1 = (u8 *)D_800E20C0;
            D_800E20C0 += 8;
            *(s32 *)ptr1 = 0xE7000000;
            *(s32 *)(ptr1 + 4) = 0;
            func_80057460(&D_800E20C0, D_8011FC90, 0,
                D_800D05E0[i].unk0 + x,
                D_800D05E0[i].unk2 + y,
                D_800D05FC[0], D_800D05FC[1], D_800D05FC[2], 0xFF);
        }
    }
    if (arg0[0] != 0) {
        type = arg0[0xA];
        ptr2 = (u8 *)D_800E20C0;
        D_800E20C0 += 8;
        *(s32 *)ptr2 = 0xE7000000;
        *(s32 *)(ptr2 + 4) = 0;
        func_80057460(&D_800E20C0, D_8011FC90, 0,
            D_800D05E0[type].unk0 + x,
            D_800D05E0[type].unk2 + y,
            D_800D05F0[type * 3], D_800D05F1[type * 3], D_800D05F2[type * 3], 0xFF);
    }
}

