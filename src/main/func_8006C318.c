#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern s32 func_80067D1C(s32);
extern s32 func_80067BC0(s32);
extern void func_8006B938(void *, s32, s32, s32, s32);
extern void func_80083560(u8 *, void *);
extern s32 func_8006DCD0(void);
extern s32 func_8006DD1C(void);

void func_8006C318(u8 *arg0) {
    register s32 temp_s0;
    register s32 temp_s1;
    register s32 var_s2;
    register s32 var_s3;
    register s32 var_s4;
    register s32 var_s5;

    temp_s0 = func_80067D1C(*(s32 *)&arg0[4]);
    temp_s1 = func_80067BC0(*(s32 *)&arg0[4]);
    var_s2 = 0;
    var_s3 = 0;
    switch (temp_s0) {
    case 1:
        var_s3 = 1;
        var_s5 = temp_s1;
        break;
    case 2:
        if (arg0[9] != 0) { var_s2 = 1; var_s4 = temp_s1; }
        if (arg0[0x1D] != 0) { var_s3 = 1; var_s5 = temp_s1 + 1; }
        break;
    case 3:
        if (arg0[9] != 0) { var_s2 = 1; var_s4 = temp_s1; }
        if (arg0[0x31] != 0) { var_s3 = 1; var_s5 = temp_s1 + 2; }
        if (arg0[0x1D] != 0) { var_s3 = 1; var_s5 = temp_s1 + 1; }
        break;
    case 4:
        if (arg0[9] != 0) { var_s2 = 1; var_s4 = temp_s1; }
        if (arg0[0x1D] != 0) { var_s2 = 1; var_s4 = temp_s1 + 1; }
        if (arg0[0x45] != 0) { var_s3 = 1; var_s5 = temp_s1 + 3; }
        if (arg0[0x31] != 0) { var_s3 = 1; var_s5 = temp_s1 + 2; }
        break;
    default:
        func_80083560("KeySpin:InitVPulse", "keyspin.c");
        break;
    }
    func_8006B938(arg0 + 0x59, var_s2, var_s4, var_s3, var_s5);
    if (var_s2 != 0 && var_s3 != 0) {
        arg0[0x66] = func_8006DCD0();
        arg0[0x67] = func_8006DD1C();
    } else if (var_s2 != 0) {
        arg0[0x66] = func_8006DCD0();
        arg0[0x67] = var_s4;
    } else {
        arg0[0x66] = var_s5;
        arg0[0x67] = func_8006DD1C();
    }
    arg0[0] = 6;
    arg0[1] = 0;
    arg0[2] = 0;
}

