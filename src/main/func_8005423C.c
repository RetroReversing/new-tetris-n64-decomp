#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_800529BC(u8 *, s32);
void func_80066160(s32, s32);
void func_8006ADEC(u8 *, s32);
void func_8006D1B0(s32, s32);
void func_8006EC4C(void);
void func_8006EFEC(void);
s32 func_80053C70(void *, s32);
void func_80053F50(void);
s32 func_8006CF08(char *, char *);
extern u8 D_800CFEE8;
extern s32 D_801109F4;
extern void *D_8011F220;

u8 func_8005423C(u8 *arg0) {
    register s32 var_s0;

    arg0[1] = 0;
    if (arg0[0] == 0) {
        arg0[1] = 1;
        return 1;
    }
    if (arg0[2] != 0 && D_800CFEE8 != 0xC) {
        func_80053F50();
    }
    func_80053C70(arg0 + 8, D_801109F4);
    func_8006CF08("Tetris_Update", "FrameAct_ScheduleEvents");
    if (((u8 *)D_8011F220)[1] == 1) {
        arg0[0] = 0;
    }
    if (arg0[2] != 0 && arg0[3] == 0) {
        func_80066160((s32)(arg0 + 0x51F0), D_801109F4);
        func_8006CF08("Tetris_Update", "PieceHold_Update");
        func_8006D1B0((s32)(arg0 + 0x830), D_801109F4);
        func_8006CF08("Tetris_Update", "Board_Update");
        func_800529BC(arg0 + 0x6808, D_801109F4);
        func_8006CF08("Tetris_Update", "GameStats_Update");
        var_s0 = D_801109F4;
        if (var_s0 > 0) {
            do {
                func_8006EFEC();
                func_8006CF08("Tetris_Update", "FallingCubes_Update");
                func_8006EC4C();
                func_8006CF08("Tetris_Update", "MobileCubes_Update");
                var_s0 -= 1;
            } while (var_s0 > 0);
        }
        func_8006ADEC(arg0 + 0x44C, D_801109F4);
        func_8006CF08("Tetris_Update", "Multisquares_UpdateGlows");
    }
    if (arg0[3] != 0) {
        arg0[1] = 2;
    }
    if (arg0[0xB] != 0) {
        arg0[1] = 1;
    }
    return arg0[1];
}

