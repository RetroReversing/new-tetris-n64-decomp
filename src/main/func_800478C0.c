#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 sprintf();
s32 func_80077D88(s32 *, u8 *);
void func_80077EE0(s32, u8 *, s32, s32, u8 *, s32, s32, s32, s32, s32, s32);
s32 func_80079F74(s32, u8);

extern u32 D_800DB690;
extern char D_800DB694[];
extern u32 D_800DB6A8;
extern u32 D_800DB6AC;
extern char D_800DB6B0[];
extern char D_800DB6B8[];
extern u32 D_800DB6C0;
extern u32 D_800DB6C4;
extern u32 D_800DB6C8;
extern char D_800DB6CC[];
extern char D_800DB6D0[];
extern char D_800DB6D8[];
extern u32 D_800DB6E0;
extern u32 D_800DB6E4;
extern u32 D_800DB6E8;
extern u32 D_800DB6EC;
extern u32 D_800DB6F0;
extern u32 D_800DB6F4;
extern u8 D_800E1F96;
extern u8 *D_800E20C0;
extern s32 D_8011FCF0;

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

void func_800478C0(s32 *arg0, u8 arg1, u16 arg2, u16 arg3, u16 arg4) {
    u8 sp70[0x10];
    register s32 temp_s0;
    register s32 temp_s1;
    register s32 temp_s2;

    u8 sp5C[0x8];
    u8 sp48[0x14];

    temp_s2 = func_80079F74(D_8011FCF0, D_800E1F96);
    if (arg1 == 0) {
        sprintf(&sp70, &D_800DB690);
        sprintf(&sp5C, &D_800DB694);
        sprintf(&sp48, &D_800DB6A8);
    } else if (arg1 == 2) {
        sprintf(&sp70, &D_800DB6AC);
        sprintf(&sp5C, &D_800DB6B0);
        sprintf(&sp48, &D_800DB6B8);
    } else if ((s32) arg1 >= 4) {
        arg1 = arg1 - 4;

        if (!(arg1 % 2) && (arg1 / 2 < 0xA)) {
            temp_s0 = (s32) ((u8 *) temp_s2 + ((arg1 / 2) * 0x18));
            if ((M2C_FIELD(temp_s0, s32 **, 0xC) == NULL) || (M2C_FIELD(temp_s0, u8 *, 0xA) == 0) || (M2C_FIELD(temp_s0, u8 *, 0xA) == 0)) {
                sprintf(&sp70, &D_800DB6C0);
                sprintf(&sp5C, &D_800DB6C4);
                sprintf(&sp48, &D_800DB6C8);
            } else {
                sprintf(&sp70, &D_800DB6CC, ((s32) arg1 / 2) + 1);
                sprintf(&sp5C, &D_800DB6D0, temp_s0);
                sprintf(&sp48, &D_800DB6D8, M2C_FIELD(temp_s0, s32 **, 0xC));
            }
        } else {
            sprintf(&sp70, &D_800DB6E0);
            sprintf(&sp5C, &D_800DB6E4);
            sprintf(&sp48, &D_800DB6E8);
        }
    } else {
        sprintf(&sp70, &D_800DB6EC);
        sprintf(&sp5C, &D_800DB6F0);
        sprintf(&sp48, &D_800DB6F4);
    }
    temp_s1 = (0x14A - func_80077D88(arg0, &sp48)) & 0xFFFF;
    func_80077EE0((s32)&D_800E20C0, (u8 *)arg0, 0x39, arg2, &sp70, 0xFF, 0xFF, 0xFF, 0xFF, arg3, arg4);
    func_80077EE0((s32)&D_800E20C0, (u8 *)arg0, 0x55, arg2, &sp5C, 0xFF, 0xFF, 0xFF, 0xFF, arg3, arg4);
    func_80077EE0((s32)&D_800E20C0, (u8 *)arg0, temp_s1, arg2, &sp48, 0xFF, 0xFF, 0xFF, 0xFF, arg3, arg4);
}

