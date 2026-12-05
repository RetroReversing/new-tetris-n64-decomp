#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
s32 osCreateMesgQueue();
s32 osCreateThread();
s32 osStartThread();
extern char D_801203D0[];
extern char D_80120580[];
extern char D_80120980[];
extern char D_80120998[];
extern s32 D_8012099C;
extern s32 D_801209A0;
extern s32 D_801209A4;
extern u16 D_801209A8;
extern u16 D_801209AA;
extern s32 func_8008457C;

void func_80084630(s32 arg0, s32 arg1, u16 arg2, u16 arg3) {
    D_8012099C = arg0;
    osCreateMesgQueue(D_80120980, D_80120998, 1);
    osCreateThread(D_801203D0, 2, &func_8008457C, 0, D_80120580 + 0x80, 0x32);
    osStartThread(D_801203D0);
    D_801209A0 = arg1;
    D_801209A4 = (arg2 * arg3 * 2) + arg1;
    D_801209A8 = arg2;
    D_801209AA = arg3;
}

